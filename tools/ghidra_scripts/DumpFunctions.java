// Dumps every function: entry, body size, name, number of callers, thunk flag.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;

public class DumpFunctions extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String out = getScriptArgs().length > 0 ? getScriptArgs()[0] : "functions.tsv";
        try (PrintWriter w = new PrintWriter(new FileWriter(out))) {
            w.println("entry\tsize\tname\tcallers\tthunk");
            ReferenceManager rm = currentProgram.getReferenceManager();
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                int callers = 0;
                for (Reference r : rm.getReferencesTo(f.getEntryPoint())) callers++;
                w.printf("%s\t%d\t%s\t%d\t%s%n", f.getEntryPoint(), f.getBody().getNumAddresses(),
                        f.getName(), callers, f.isThunk());
            }
        }
    }
}
