// After SetFtol: functions that call __ftol had their prototypes committed while Ghidra still
// thought __ftol took no argument, so parameters used only through it were lost. This clears
// those prototypes and commits the decompiler's view again.
// @category Expendable
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.symbol.*;
import java.util.*;

public class RecommitFtolCallers extends GhidraScript {
    @Override
    protected void run() throws Exception {
        Function ftol = getFunctionAt(toAddr(0x47D0E0));
        Set<Function> fs = new TreeSet<>(Comparator.comparing(Function::getEntryPoint));
        for (Reference r : getReferencesTo(ftol.getEntryPoint())) {
            Function f = getFunctionContaining(r.getFromAddress());
            if (f != null && f != ftol) fs.add(f);
        }
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        int n = 0, bad = 0;
        for (Function f : fs) {
            f.setCustomVariableStorage(false);
            f.replaceParameters(new ArrayList<Variable>(), Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.DEFAULT);
            f.setReturnType(DataType.DEFAULT, SourceType.DEFAULT);
            f.setCallingConvention("__cdecl");
            f.setSignatureSource(SourceType.DEFAULT);
            DecompileResults r = di.decompileFunction(f, 60, monitor);
            if (!r.decompileCompleted()) { bad++; continue; }
            try {
                HighFunctionDBUtil.commitParamsToDatabase(r.getHighFunction(), true, HighFunctionDBUtil.ReturnCommitOption.COMMIT, SourceType.ANALYSIS);
                n++;
            } catch (Exception e) { bad++; }
        }
        println("recommitted " + n + " __ftol callers, failed " + bad);
        di.dispose();
    }
}
