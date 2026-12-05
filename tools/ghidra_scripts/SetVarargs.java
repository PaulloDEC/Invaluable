// Marks the listed functions (args: hex address:number of fixed parameters) as varargs, so the
// decompiler shows the extra arguments of calls (sprintf's values were dropped; stage 14).
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.util.*;

public class SetVarargs extends GhidraScript {
    @Override
    protected void run() throws Exception {
        for (String a : getScriptArgs()) {
            String[] p = a.split(":");
            Function f = getFunctionAt(toAddr(Long.parseLong(p[0].replace("0x", ""), 16)));
            int n = Integer.parseInt(p[1]);
            List<ParameterImpl> ps = new ArrayList<>();
            for (int i = 0; i < n; i++)
                ps.add(new ParameterImpl("param_" + (i + 1), new PointerDataType(CharDataType.dataType), currentProgram));
            f.updateFunction("__cdecl", new ReturnParameterImpl(IntegerDataType.dataType, currentProgram), ps,
                Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED);
            f.setVarArgs(true);
            println("varargs: " + f.getSignature().getPrototypeString(false));
        }
    }
}
