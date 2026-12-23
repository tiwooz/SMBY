// @category SMBX38A
// Pass A: Apply VB6 symbols/comments, ensure key functions exist, and export functions.json + strings.json.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class LabelAndExportMeta extends GhidraScript {
    private static String jsonEsc(String s) {
        if (s == null) return "";
        StringBuilder sb = new StringBuilder(s.length() + 8);
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            switch (c) {
                case '\\': sb.append("\\\\"); break;
                case '"': sb.append("\\\""); break;
                case '\n': sb.append("\\n"); break;
                case '\r': sb.append("\\r"); break;
                case '\t': sb.append("\\t"); break;
                default:
                    if (c < 0x20 || c > 0x7e) sb.append(String.format("\\u%04x", (int) c));
                    else sb.append(c);
            }
        }
        return sb.toString();
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String tsvPath = args.length > 0 ? args[0] : "decomp/vb6_symbols.tsv";
        String outDir = args.length > 1 ? args[1] : "decomp";

        SymbolTable symTab = currentProgram.getSymbolTable();
        Listing listing = currentProgram.getListing();
        int labeled = 0;
        int createdFuncs = 0;

        // Label MSVBVM60 ord#100 -> ThunRTMain if present
        SymbolIterator exts = symTab.getAllSymbols(true);
        while (exts.hasNext()) {
            Symbol s = exts.next();
            String nm = s.getName();
            if (nm.equals("Ordinal_100") && s.getParentNamespace().getName().equalsIgnoreCase("MSVBVM60.DLL")) {
                s.setName("ThunRTMain", SourceType.USER_DEFINED);
            }
        }

        // Read TSV symbols
        try (BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(tsvPath), "UTF-8"))) {
            String line;
            while ((line = br.readLine()) != null) {
                String[] parts = line.split("\t", 4);
                if (parts.length < 3) continue;
                long off = Long.decode(parts[0]);
                String name = parts[1];
                String cat = parts[2];
                String cmt = parts.length >= 4 ? parts[3] : "";
                Address addr = toAddr(off);

                if (cat.equals("entry") || cat.equals("external_api") || cat.equals("helper") || cat.equals("string_stub")) {
                    if (!cat.equals("string_stub")) {
                        disassemble(addr);
                    }
                    Function f = listing.getFunctionAt(addr);
                    if (f == null && (cat.equals("entry") || cat.equals("external_api") || cat.equals("helper"))) {
                        try {
                            f = createFunction(addr, name);
                            if (f != null) createdFuncs++;
                        } catch (Exception ignored) {}
                    }
                    if (f != null) {
                        try { f.setName(name, SourceType.USER_DEFINED); } catch (Exception ignored) {}
                    } else {
                        try { symTab.createLabel(addr, name, SourceType.USER_DEFINED); } catch (Exception ignored) {}
                    }
                } else {
                    try { symTab.createLabel(addr, name, SourceType.USER_DEFINED); } catch (Exception ignored) {}
                }
                if (!cmt.isEmpty()) {
                    setEOLComment(addr, cmt);
                    if (cat.equals("string_stub")) {
                        setPlateComment(addr, "STR: " + cmt);
                    }
                }
                labeled++;
            }
        }
        println("Applied " + labeled + " symbols (" + createdFuncs + " new functions created)");

        // Export functions.json
        File funcFile = new File(outDir, "functions.json");
        FunctionIterator fit = listing.getFunctions(true);
        List<Function> funcs = new ArrayList<>();
        while (fit.hasNext()) funcs.add(fit.next());

        try (PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(funcFile), "UTF-8"))) {
            pw.println("[");
            for (int i = 0; i < funcs.size(); i++) {
                Function f = funcs.get(i);
                long entry = f.getEntryPoint().getOffset();
                long sz = f.getBody().getNumAddresses();
                String cc = f.getCallingConventionName();
                Set<Function> called = f.getCalledFunctions(monitor);
                Set<Function> callers = f.getCallingFunctions(monitor);

                StringBuilder co = new StringBuilder();
                int k = 0;
                for (Function cf : called) {
                    if (k++ > 0) co.append(",");
                    co.append(String.format("\"0x%x\"", cf.getEntryPoint().getOffset()));
                    if (k >= 64) break;
                }
                StringBuilder cb = new StringBuilder();
                k = 0;
                for (Function cf : callers) {
                    if (k++ > 0) cb.append(",");
                    cb.append(String.format("\"0x%x\"", cf.getEntryPoint().getOffset()));
                    if (k >= 64) break;
                }

                pw.printf("  {\"address\":\"0x%x\",\"name\":\"%s\",\"size\":%d,\"cc\":\"%s\",\"calls_out_count\":%d,\"called_by_count\":%d,\"calls_out\":[%s],\"called_by\":[%s]}%s\n",
                    entry, jsonEsc(f.getName()), sz, jsonEsc(cc == null ? "" : cc),
                    called.size(), callers.size(), co, cb,
                    (i + 1 < funcs.size()) ? "," : "");
            }
            pw.println("]");
        }
        println("Exported " + funcs.size() + " functions to " + funcFile.getAbsolutePath());

        // Export strings.json (defined data strings with xref counts)
        File strFile = new File(outDir, "strings.json");
        DataIterator dit = listing.getDefinedData(true);
        List<String> strRows = new ArrayList<>();
        while (dit.hasNext()) {
            Data d = dit.next();
            if (d.hasStringValue()) {
                Object v = d.getValue();
                if (v != null) {
                    String sv = v.toString();
                    if (sv.length() >= 2) {
                        ReferenceIterator refs = getReferencesTo(d.getAddress()) != null ? null : null;
                        Reference[] ra = getReferencesTo(d.getAddress());
                        strRows.add(String.format("  {\"address\":\"0x%x\",\"len\":%d,\"xrefs\":%d,\"value\":\"%s\"}",
                            d.getAddress().getOffset(), sv.length(), ra.length, jsonEsc(sv)));
                    }
                }
            }
        }
        try (PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(strFile), "UTF-8"))) {
            pw.println("[");
            for (int i = 0; i < strRows.size(); i++) {
                pw.println(strRows.get(i) + (i + 1 < strRows.size() ? "," : ""));
            }
            pw.println("]");
        }
        println("Exported " + strRows.size() + " strings to " + strFile.getAbsolutePath());

        // Export xrefs_summary.json: direct callers of D3D9/D3DX9 thunks, api_* thunks, and str_* stubs
        File xrefFile = new File(outDir, "xrefs_summary.json");
        List<String> xrefRows = new ArrayList<>();
        SymbolIterator allSyms = symTab.getAllSymbols(true);
        while (allSyms.hasNext()) {
            Symbol s = allSyms.next();
            String nm = s.getName();
            long off = s.getAddress().getOffset();
            boolean isThunkD3D = (off >= 0x40C020L && off < 0x40D0E0L && (nm.contains("D3DX") || nm.contains("Direct3D")));
            boolean isApi = nm.startsWith("api_");
            boolean isStrStub = nm.startsWith("str_");
            if (!isThunkD3D && !isApi && !isStrStub) continue;

            Reference[] refs = getReferencesTo(s.getAddress());
            if (refs == null || refs.length == 0) continue;
            LinkedHashSet<String> callerSet = new LinkedHashSet<>();
            for (Reference r : refs) {
                Function cf = listing.getFunctionContaining(r.getFromAddress());
                if (cf != null) {
                    callerSet.add(String.format("\"0x%x\"", cf.getEntryPoint().getOffset()));
                } else {
                    callerSet.add(String.format("\"@0x%x\"", r.getFromAddress().getOffset()));
                }
                if (callerSet.size() >= 64) break;
            }
            String kind = isThunkD3D ? "d3d" : (isApi ? "api" : "str");
            String cmt = listing.getComment(CodeUnit.EOL_COMMENT, s.getAddress());
            xrefRows.add(String.format("  {\"address\":\"0x%x\",\"kind\":\"%s\",\"name\":\"%s\",\"xref_count\":%d,\"comment\":\"%s\",\"callers\":[%s]}",
                off, kind, jsonEsc(nm), refs.length, jsonEsc(cmt == null ? "" : cmt), String.join(",", callerSet)));
        }
        try (PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(xrefFile), "UTF-8"))) {
            pw.println("[");
            for (int i = 0; i < xrefRows.size(); i++) {
                pw.println(xrefRows.get(i) + (i + 1 < xrefRows.size() ? "," : ""));
            }
            pw.println("]");
        }
        println("Exported " + xrefRows.size() + " xref entries to " + xrefFile.getAbsolutePath());
    }
}
