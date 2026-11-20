// Exports per-function facts for the tracker: entry, size, name, caller count,
// callee count, imported APIs called, and up to 4 strings referenced.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class ExportTracker extends GhidraScript {
    String readCString(Address ad) {
        try {
            Memory m = currentProgram.getMemory();
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < 80; i++) {
                int b = m.getByte(ad.add(i)) & 0xff;
                if (b == 0) break;
                if (b < 0x20 || b > 0x7e) { if (b == '\n' || b == '\r' || b == '\t') { sb.append(' '); continue; } return null; }
                sb.append((char) b);
            }
            return sb.length() >= 4 ? sb.toString() : null;
        } catch (Exception e) { return null; }
    }

    @Override
    protected void run() throws Exception {
        String out = getScriptArgs()[0];
        Listing lst = currentProgram.getListing();
        ReferenceManager rm = currentProgram.getReferenceManager();
        FunctionManager fm = currentProgram.getFunctionManager();
        MemoryBlock text = currentProgram.getMemory().getBlock(".text");
        try (PrintWriter w = new PrintWriter(new FileWriter(out))) {
            w.println("entry\tsize\tname\tcallers\tcallees\timports\tstrings");
            for (Function f : fm.getFunctions(true)) {
                int callers = 0;
                for (Reference r : rm.getReferencesTo(f.getEntryPoint()))
                    if (r.getReferenceType().isCall() || r.getReferenceType().isJump()) callers++;
                Set<String> imports = new TreeSet<>();
                LinkedHashSet<String> strs = new LinkedHashSet<>();
                Set<Function> callees = f.getCalledFunctions(monitor);
                for (Function c : callees) {
                    if (c.isThunk() || c.isExternal()) {
                        Function t = c.isThunk() ? c.getThunkedFunction(true) : c;
                        if (t != null && t.isExternal()) imports.add(t.getName());
                    }
                }
                InstructionIterator it = lst.getInstructions(f.getBody(), true);
                while (it.hasNext()) {
                    Instruction ins = it.next();
                    for (Reference r : ins.getReferencesFrom()) {
                        Address to = r.getToAddress();
                        Symbol s = currentProgram.getSymbolTable().getPrimarySymbol(to);
                        if (s != null && s.isExternal()) imports.add(s.getName());
                        Function ext = fm.getFunctionAt(to);
                        if (ext != null && ext.isExternal()) imports.add(ext.getName());
                        if (r.getReferenceType().isData() && (text == null || !text.contains(to)) && strs.size() < 4) {
                            String sv = readCString(to);
                            if (sv != null) strs.add(sv.replace("\t", " "));
                        }
                    }
                }
                w.printf("%s\t%d\t%s\t%d\t%d\t%s\t%s%n", f.getEntryPoint(), f.getBody().getNumAddresses(), f.getName(),
                        callers, callees.size(), String.join(" ", imports), String.join(" | ", strs));
            }
        }
        println("exported");
    }
}
