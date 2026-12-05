// Keeps only the first N parameters (or pads to N) of a function (args: pairs "hexaddr" "N"). For functions
// that reuse their argument slots as scratch space, where Ghidra infers too many parameters
// and callers then show unaff_ registers as the extra arguments.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.util.*;

public class SetParamCount extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] a = getScriptArgs();
        for (int k = 0; k + 1 < a.length; k += 2) {
            Function f = getFunctionAt(toAddr(Long.parseLong(a[k].replace("0x", ""), 16)));
            int n = Integer.parseInt(a[k + 1]);
            List<Variable> keep = new ArrayList<>();
            Parameter[] ps = f.getParameters();
            for (int i = 0; i < n && i < ps.length; i++)
                keep.add(new ParameterImpl(ps[i].getName(), ps[i].getDataType(), currentProgram));
            for (int i = ps.length; i < n; i++)  // or adds undefined4 ones (Ghidra committed too few: stage 14)
                keep.add(new ParameterImpl("param_" + (i + 1), ghidra.program.model.data.Undefined4DataType.dataType, currentProgram));
            f.replaceParameters(keep, Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED);
            f.setCallingConvention("__cdecl");
            println("SetParamCount: " + f.getSignature().getPrototypeString(true));
        }
    }
}
