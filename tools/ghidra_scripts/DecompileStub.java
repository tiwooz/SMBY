// @category SMBX38A
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;
import ghidra.program.model.symbol.Reference;
import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.*;

public class DecompileStub extends GhidraScript {
    @Override
    public void run() throws Exception {
        String outPath = getScriptArgs().length > 0 ? getScriptArgs()[0] : "stub_disasm.txt";
        // Disassemble VB6 thunks 0x40c020..0x40c200 and 0x41fb00..0x420250
        for (long a = 0x40c020L; a < 0x40c200L; a += 6) {
            disassemble(toAddr(a));
        }
        // BFS disassemble from 0x476150 following all flow targets within 0x474600..0x477160
        disassemble(toAddr(0x476150L));
        Address entry = toAddr(0x476150L);
        InstructionIterator it0 = currentProgram.getListing().getInstructions(new AddressSet(toAddr(0x474670L), toAddr(0x47715fL)), true);
        // Also disassemble starting at any un-disassembled valid call target
        Queue<Address> q = new ArrayDeque<>();
        Set<Long> visited = new HashSet<>();
        q.add(entry);
        while (!q.isEmpty()) {
            Address cur = q.poll();
            long off = cur.getOffset();
            if (off < 0x474670L || off >= 0x477160L || !visited.add(off)) continue;
            disassemble(cur);
            Instruction ins = getInstructionAt(cur);
            if (ins == null) continue;
            Address fall = ins.getFallThrough();
            if (fall != null && fall.getOffset() >= 0x474670L && fall.getOffset() < 0x477160L) q.add(fall);
            for (Address f : ins.getFlows()) {
                if (f.getOffset() >= 0x474670L && f.getOffset() < 0x477160L) q.add(f);
            }
            // Handle obfuscated CALLs: PUSH ret_addr; JMP target
            if (ins.getMnemonicString().equals("PUSH")) {
                ghidra.program.model.scalar.Scalar sc = ins.getScalar(0);
                if (sc != null) {
                    long v = sc.getUnsignedValue();
                    if (v >= 0x474670L && v < 0x477160L) q.add(toAddr(v));
                }
            }
        }

        try (PrintWriter pw = new PrintWriter(new FileWriter(new File(outPath)))) {
            pw.printf("// Total visited instructions: %d\n", visited.size());
            List<Long> sorted = new ArrayList<>(visited);
            Collections.sort(sorted);
            for (Long off : sorted) {
                Instruction ins = getInstructionAt(toAddr(off));
                if (ins == null) continue;
                StringBuilder extra = new StringBuilder();
                for (Reference r : ins.getReferencesFrom()) {
                    long to = r.getToAddress().getOffset();
                    ghidra.program.model.symbol.Symbol sym = currentProgram.getSymbolTable().getPrimarySymbol(r.getToAddress());
                    if (to >= 0x40c020L && to < 0x40c200L) {
                        Instruction th = getInstructionAt(r.getToAddress());
                        if (th != null) {
                            for (Reference tr : th.getReferencesFrom()) {
                                ghidra.program.model.symbol.Symbol tsym = currentProgram.getSymbolTable().getPrimarySymbol(tr.getToAddress());
                                if (tsym != null) extra.append(" ; THUNK ").append(tsym.getName());
                            }
                        }
                    } else if (sym != null && to < 0x474600L) {
                        extra.append(" ; ").append(sym.getName());
                    }
                }
                // Check if instruction has immediate constants in interesting ranges
                for (int i = 0; i < ins.getNumOperands(); i++) {
                    ghidra.program.model.scalar.Scalar sc = ins.getScalar(i);
                    if (sc != null) {
                        long v = sc.getUnsignedValue();
                        if (v >= 0x400000L && v < 0x890000L) {
                            extra.append(String.format(" ; CONST=0x%x", v));
                        }
                    }
                }
                pw.printf("0x%x: %s%s\n", off, ins.toString(), extra);
            }
        }
        println("Wrote " + outPath + " (" + visited.size() + " insns)");
    }
}
