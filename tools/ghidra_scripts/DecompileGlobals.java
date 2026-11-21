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
                w.println("// SIG " + f.getCallingConventionName() + " | " + f.getSignature().getPrototypeString(false));
                for (Function c : f.getCalledFunctions(monitor)) {
                    w.println("// CALLEE " + c.getEntryPoint() + " " + c.getName() + " | " + c.getCallingConventionName() + " | " + c.getSignature().getPrototypeString(false));
                }
                HighFunction hf = r.getHighFunction();
                // How each global is accessed: size, and whether a float operation uses it.
                Map<String, String> acc = new TreeMap<>();
                Iterator<PcodeOpAST> ops = hf.getPcodeOps();
                while (ops.hasNext()) {
                    PcodeOpAST op = ops.next();
                    boolean fop = op.getMnemonic().startsWith("FLOAT_");
                    List<Varnode> vs = new ArrayList<>(Arrays.asList(op.getInputs()));
                    if (op.getOutput() != null) vs.add(op.getOutput());
                    for (Varnode v : vs) {
                        if (v == null || !v.getAddress().isMemoryAddress() || v.isConstant()) continue;
                        if (!v.getAddress().getAddressSpace().getName().equals("ram")) continue;
                        boolean isFloat = fop && !(op.getMnemonic().equals("FLOAT_INT2FLOAT") && v != op.getOutput())
                            && !((op.getMnemonic().equals("FLOAT_TRUNC") || op.getMnemonic().equals("FLOAT_ROUND")) && v == op.getOutput());
                        String k = v.getAddress().toString() + " " + v.getSize();
                        String old = acc.get(k);
                        acc.put(k, (old != null && old.equals("float")) || isFloat ? "float" : "int");
                    }
                }
                for (Map.Entry<String, String> e : acc.entrySet()) w.println("// ACCESS " + e.getKey() + " " + e.getValue());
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
