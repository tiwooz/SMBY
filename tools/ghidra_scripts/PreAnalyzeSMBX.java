// @category SMBX38A
// Pre-analysis script: disable Non-Returning Functions - Discovered (which hangs/times out on VB6 runtime calls).
import ghidra.app.script.GhidraScript;

public class PreAnalyzeSMBX extends GhidraScript {
    @Override
    public void run() throws Exception {
        setAnalysisOption(currentProgram, "Non-Returning Functions - Discovered", "false");
        setAnalysisOption(currentProgram, "Decompiler Parameter ID", "false");
        println("PreAnalyzeSMBX: disabled Non-Returning Functions - Discovered & Decompiler Parameter ID");
    }
}
