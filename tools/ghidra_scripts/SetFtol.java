// Gives the runtime's __ftol (0x47D0E0) its real prototype: the value comes in ST0 and the
// 64-bit result goes out in EDX:EAX. Without this Ghidra drops the converted expression.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;

public class SetFtol extends GhidraScript {
    @Override
    protected void run() throws Exception {
        Function f = getFunctionAt(toAddr(0x47D0E0));
        f.setCustomVariableStorage(true);
        ParameterImpl p = new ParameterImpl("x", new Float10DataType(),
            new VariableStorage(currentProgram, currentProgram.getRegister("ST0")), currentProgram);
        f.replaceParameters(Function.FunctionUpdateType.CUSTOM_STORAGE, true, SourceType.USER_DEFINED, p);
        ReturnParameterImpl r = new ReturnParameterImpl(new LongLongDataType(),
            new VariableStorage(currentProgram, currentProgram.getRegister("EDX"), currentProgram.getRegister("EAX")), currentProgram);
        f.setReturn(r.getDataType(), r.getVariableStorage(), SourceType.USER_DEFINED);
        f.setNoReturn(false);
        println("ftol: " + f.getSignature().getPrototypeString(true));
    }
}
