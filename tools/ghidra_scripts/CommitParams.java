// Decompiles every function and commits the decompiler's parameters and return type to the
// database, so prototypes are known everywhere (for g2c.py's callee prototypes).
// @category Expendable
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.symbol.SourceType;

public class CommitParams extends GhidraScript {
    @Override
    protected void run() throws Exception {
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        int n = 0, bad = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            if (f.isThunk() || f.isExternal()) continue;
            DecompileResults r = di.decompileFunction(f, 30, monitor);
            if (!r.decompileCompleted()) { bad++; continue; }
            HighFunction hf = r.getHighFunction();
            try {
                HighFunctionDBUtil.commitParamsToDatabase(hf, true, HighFunctionDBUtil.ReturnCommitOption.COMMIT, SourceType.ANALYSIS);
                n++;
            } catch (Exception e) { bad++; }
        }
        println("committed " + n + ", failed " + bad);
        di.dispose();
    }
}
