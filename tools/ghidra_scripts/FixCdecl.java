// Ghidra's default convention for this program is __stdcall, and CommitParams made it stick on
// every function, so the decompiler assumed callees pop their own arguments. The game's own
// code is cdecl except functions that end in `ret N`. This sets __cdecl on functions with no
// `ret N` (including ones that fall through into the next function, like 0x452240) and
// __stdcall on those with one.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;

public class FixCdecl extends GhidraScript {
    @Override
    protected void run() throws Exception {
        int toC = 0, toS = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            if (f.isThunk() || f.isExternal()) continue;
            boolean purge = false, any = false;
            for (Instruction i : currentProgram.getListing().getInstructions(f.getBody(), true)) {
                if (i.getMnemonicString().equals("RET")) {
                    any = true;
                    if (i.getNumOperands() > 0) purge = true;
                }
            }
            if (!any && f.hasNoReturn()) continue;  // no ret: falls through or jumps into another cdecl function
            String cc = f.getCallingConventionName();
            if (!purge && !"__cdecl".equals(cc) && f.getEntryPoint().getOffset() != 0x47D0E0L) {
                f.setCallingConvention("__cdecl"); toC++;
            } else if (purge && !"__stdcall".equals(cc)) {
                f.setCallingConvention("__stdcall"); toS++;
            }
        }
        println("FixCdecl: " + toC + " set to __cdecl, " + toS + " set to __stdcall");
    }
}
