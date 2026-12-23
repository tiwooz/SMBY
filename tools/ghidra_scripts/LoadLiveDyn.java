// @category SMBX38A
// Patch the analyzed program with a live-process memory dump and load the
// runtime-decoded protected code region (the 5438A38A packer jumps there).
// Args: <live_dump_exe> <dyn_bin> <targets_txt> <out_c> [timeout_s]
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class LoadLiveDyn extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String livePath = args[0];
        String dynPath = args[1];
        String targetsPath = args[2];
        String outPath = args[3];
        int timeout = args.length > 4 ? Integer.parseInt(args[4]) : 30;

        byte[] live = Files.readAllBytes(Paths.get(livePath));
        byte[] dyn = Files.readAllBytes(Paths.get(dynPath));
        Memory mem = currentProgram.getMemory();
        Listing listing = currentProgram.getListing();

        // Patch module image bytes wherever the live process differs (protected
        // code regions were zero in the static unpack). Walk loaded blocks only.
        int patchAddr = 0x400000;
        int liveEnd = Math.min(live.length + 0x400000, 0x48d000);
        int patched = 0;
        for (long a = 0x400000L; live.length < 0 && a < 0x400000L + live.length; a += 4096) {
            Address ea = toAddr(a);
            MemoryBlock b = mem.getBlock(ea);
            if (b == null || !b.isLoaded()) continue;
            int n = (int) Math.min(4096, Math.min(live.length - (a - 0x400000L), b.getEnd().getOffset() - a + 1));
            if (n <= 0) continue;
            byte[] cur = new byte[n];
            byte[] src = new byte[n];
            System.arraycopy(live, (int) (a - 0x400000L), src, 0, n);
            try {
                mem.getBytes(ea, cur);
            } catch (Exception e) {
                continue;
            }
            if (!Arrays.equals(cur, src)) {
                mem.setBytes(ea, src);
                patched++;
            }
        }
        println("LoadLiveDyn: patched " + patched + " 4KB chunks from live dump");

        // Add runtime protected code block.
        long dynBase = 0x35e0000L;
        if (mem.getBlock(toAddr(dynBase)) == null) {
            MemoryBlock db = mem.createInitializedBlock("live_dyn", toAddr(dynBase), (long) dyn.length, (byte) 0, monitor, false);
            db.setPermissions(true, true, true);
            mem.setBytes(toAddr(dynBase), dyn);
            println("LoadLiveDyn: created live_dyn block at 0x" + Long.toHexString(dynBase) + " size 0x" + Integer.toHexString(dyn.length));
        }

        DecompInterface ifc = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        opts.setDefaultTimeout(timeout);
        ifc.setOptions(opts);
        ifc.openProgram(currentProgram);

        List<Long> targets = new ArrayList<>();
        try (BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(targetsPath), "UTF-8"))) {
            String line;
            while ((line = br.readLine()) != null) {
                line = line.trim();
                if (line.isEmpty() || line.startsWith("#")) continue;
                if (line.contains(" ")) line = line.substring(0, line.indexOf(' ')).trim();
                targets.add(Long.decode(line));
            }
        }

        try (PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(outPath), "UTF-8"))) {
            int ok = 0, fail = 0;
            for (long t : targets) {
                if (monitor.isCancelled()) break;
                Address addr = toAddr(t);
                try {
                    disassemble(addr);
                } catch (Exception e) {
                    pw.println("// disassemble error at 0x" + Long.toHexString(t) + ": " + e);
                }
                Function f = listing.getFunctionAt(addr);
                if (f == null) {
                    try {
                        f = createFunction(addr, null);
                    } catch (Exception e) {
                        pw.println("// createFunction error at 0x" + Long.toHexString(t) + ": " + e);
                    }
                }
                pw.printf("// ==== LIVE TARGET 0x%x ====\n", t);
                if (f == null) {
                    pw.println("// no function created\n");
                    fail++;
                    continue;
                }
                DecompileResults res = ifc.decompileFunction(f, timeout, monitor);
                if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    pw.println(res.getDecompiledFunction().getC());
                    ok++;
                } else {
                    String err = (res != null && res.getErrorMessage() != null) ? res.getErrorMessage() : "timeout/null";
                    pw.println("// DECOMPILE FAILED: " + err);
                    fail++;
                }
                pw.println();
            }
            println("LoadLiveDyn: decompiled ok=" + ok + " fail=" + fail + " -> " + outPath);
        }
        ifc.dispose();
    }
}
