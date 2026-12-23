// @category SMBX38A
// Pass B: Decompile targeted priority functions (when 3rd arg provided) into core_subsystems.c,
// or all real functions in 0x4771bc..0x869d74 into 64KB bucket files.
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Listing;
import java.io.*;
import java.util.*;

public class BulkDecompile extends GhidraScript {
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
        String dumpDirPath = args.length > 0 ? args[0] : "decomp/c_dump";
        int perFuncTimeout = args.length > 1 ? Integer.parseInt(args[1]) : 8;
        String priorityPath = args.length > 2 ? args[2] : "";
        String customOutName = args.length > 3 ? args[3] : "";
        File dumpDir = new File(dumpDirPath);
        dumpDir.mkdirs();

        Listing listing = currentProgram.getListing();
        List<Function> targets = new ArrayList<>();
        boolean priorityMode = !priorityPath.isEmpty();

        if (priorityMode) {
            try (BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(priorityPath), "UTF-8"))) {
                String line;
                Set<Long> seen = new LinkedHashSet<>();
                while ((line = br.readLine()) != null) {
                    line = line.trim();
                    if (line.isEmpty()) continue;
                    long off = Long.decode(line);
                    if (!seen.add(off)) continue;
                    Address a = toAddr(off);
                    Function f = listing.getFunctionAt(a);
                    if (f == null) f = listing.getFunctionContaining(a);
                    if (f != null) targets.add(f);
                }
            }
            println("BulkDecompile (PRIORITY): " + targets.size() + " functions from " + priorityPath + " (timeout=" + perFuncTimeout + "s)");
        } else {
            FunctionIterator fit = listing.getFunctions(true);
            while (fit.hasNext()) {
                Function f = fit.next();
                long entry = f.getEntryPoint().getOffset();
                long sz = f.getBody().getNumAddresses();
                if (entry >= 0x4771BCL && entry < 0x869D74L && sz > 16) {
                    targets.add(f);
                }
            }
            println("BulkDecompile: " + targets.size() + " target functions in 0x4771bc..0x869d74 (timeout=" + perFuncTimeout + "s)");
        }

        DecompInterface ifc = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        opts.setDefaultTimeout(perFuncTimeout);
        ifc.setOptions(opts);
        ifc.openProgram(currentProgram);

        Map<String, PrintWriter> writers = new TreeMap<>();
        Map<String, Integer> lineCounters = new HashMap<>();
        List<String> indexRows = new ArrayList<>();
        int ok = 0, fail = 0;

        try {
            for (int i = 0; i < targets.size(); i++) {
                if (monitor.isCancelled()) break;
                Function f = targets.get(i);
                long entry = f.getEntryPoint().getOffset();
                String fname = !customOutName.isEmpty()
                    ? customOutName
                    : (priorityMode
                        ? "core_subsystems.c"
                        : String.format("funcs_%06x.c", entry & 0xFFFF0000L));
                PrintWriter pw = writers.get(fname);
                if (pw == null) {
                    pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(new File(dumpDir, fname)), "UTF-8"));
                    pw.printf("// SMBX-38A Decompilation Dump: %s\n\n", fname);
                    writers.put(fname, pw);
                    lineCounters.put(fname, 3);
                }

                int startLine = lineCounters.get(fname);
                long sz = f.getBody().getNumAddresses();
                DecompileResults res = ifc.decompileFunction(f, perFuncTimeout, monitor);
                String body;
                boolean success = false;
                if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    body = res.getDecompiledFunction().getC();
                    success = true;
                    ok++;
                } else {
                    String err = (res != null && res.getErrorMessage() != null) ? res.getErrorMessage() : "timeout/null";
                    body = "// DECOMPILATION FAILED: " + err + "\n";
                    fail++;
                }
                String header = String.format("// ==== %s @ 0x%x (size=%d) ====\n", f.getName(), entry, sz);
                pw.print(header);
                pw.println(body);
                pw.println();

                int added = 2;
                for (int k = 0; k < body.length(); k++) if (body.charAt(k) == '\n') added++;
                added += 1;
                lineCounters.put(fname, startLine + added);

                indexRows.add(String.format("  {\"address\":\"0x%x\",\"name\":\"%s\",\"size\":%d,\"file\":\"%s\",\"line\":%d,\"ok\":%s}",
                    entry, jsonEsc(f.getName()), sz, fname, startLine, success ? "true" : "false"));

                if ((i + 1) % 25 == 0 || (i + 1) == targets.size()) {
                    println(String.format("Progress: %d/%d (ok=%d fail=%d)", i + 1, targets.size(), ok, fail));
                    pw.flush();
                }
            }
        } finally {
            for (PrintWriter pw : writers.values()) pw.close();
            ifc.dispose();
        }

        // Record existing bucket files in dumpDir too
        List<String> extraFiles = new ArrayList<>();
        File[] files = dumpDir.listFiles();
        if (files != null) {
            Arrays.sort(files);
            for (File fl : files) {
                if (fl.getName().endsWith(".c")) extraFiles.add("\"" + jsonEsc(fl.getName()) + "\"");
            }
        }

        if (customOutName.isEmpty()) {
            File idxFile = new File(dumpDir, "index.json");
            try (PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(idxFile), "UTF-8"))) {
                pw.println("{");
                pw.printf("  \"mode\": \"%s\",\n  \"total\": %d,\n  \"ok\": %d,\n  \"fail\": %d,\n  \"buckets\": %d,\n  \"files\": [%s],\n  \"functions\": [\n",
                    priorityMode ? "priority" : "full", ok + fail, ok, fail, extraFiles.size(), String.join(", ", extraFiles));
                for (int i = 0; i < indexRows.size(); i++) {
                    pw.println(indexRows.get(i) + (i + 1 < indexRows.size() ? "," : ""));
                }
                pw.println("  ]\n}");
            }
        }
        println(String.format("BulkDecompile DONE: total=%d ok=%d fail=%d files=%d", ok + fail, ok, fail, extraFiles.size()));
    }
}
