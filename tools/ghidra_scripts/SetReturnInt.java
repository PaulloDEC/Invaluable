// Sets the return type of the listed functions (args: hex addresses) to int, for functions
// Ghidra types as returning char whose callers use all of EAX.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;

public class SetReturnInt extends GhidraScript {
    @Override
    protected void run() throws Exception {
        for (String a : getScriptArgs()) {
            Function f = getFunctionAt(toAddr(Long.parseLong(a.replace("0x", ""), 16)));
            f.setReturnType(IntegerDataType.dataType, SourceType.USER_DEFINED);
            println("int return: " + f.getSignature().getPrototypeString(false));
        }
    }
}
