// Like DecompileList, but also prints the type of every global each function uses:
//   // GLOBAL <name> <address> <c type> <size>
// @category Expendable
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class DecompileGlobals extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] a = getScriptArgs();
        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        try (PrintWriter w = new PrintWriter(new FileWriter(a[1]))) {
            for (String line : Files.readAllLines(Paths.get(a[0]))) {
                line = line.trim();
                if (line.isEmpty()) continue;
                Function f = getFunctionAt(toAddr(Long.parseLong(line.replace("0x", ""), 16)));
                if (f == null) { w.println("// no function at " + line); continue; }
                DecompileResults r = di.decompileFunction(f, 60, monitor);
                w.println("// ===== " + f.getEntryPoint() + " " + f.getName() + " size " + f.getBody().getNumAddresses());
                if (!r.decompileCompleted()) { w.println("// decompile failed: " + r.getErrorMessage()); continue; }
                HighFunction hf = r.getHighFunction();
                Iterator<HighSymbol> it = hf.getGlobalSymbolMap().getSymbols();
                while (it.hasNext()) {
                    HighSymbol s = it.next();
                    String addr = s.getStorage().isMemoryStorage() ? s.getStorage().getMinAddress().toString() : "?";
                    w.println("// GLOBAL " + s.getName() + " " + addr + " " + s.getDataType().getDisplayName().replace(' ', '_') + " " + s.getSize());
                }
                w.println(r.getDecompiledFunction().getC());
            }
        }
        di.dispose();
    }
}
