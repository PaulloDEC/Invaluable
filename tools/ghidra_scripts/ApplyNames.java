// Applies names from tracker/names.tsv (address<TAB>name<TAB>confidence<TAB>note), and gives
// structural names to the object-behaviour (objb_NNN) and 42-slot table (t42_NN) handlers.
// Only renames functions that still have default names unless the name file says otherwise.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;
import java.nio.file.*;
import java.util.*;

public class ApplyNames extends GhidraScript {
    boolean isDefault(String n) {
        return n.startsWith("FUN_") || n.startsWith("thunk_FUN_") || n.startsWith("caseD_") || n.startsWith("LAB_");
    }

    void tableNames(long base, int count, String fmt) throws Exception {
        Memory m = currentProgram.getMemory();
        Map<Long, Integer> first = new HashMap<>();
        for (int i = 0; i < count; i++) {
            long v = m.getInt(toAddr(base + 4L * i)) & 0xffffffffL;
            first.putIfAbsent(v, i);
        }
        int n = 0;
        for (Map.Entry<Long, Integer> e : first.entrySet()) {
            Function f = getFunctionAt(toAddr(e.getKey()));
            if (f != null && isDefault(f.getName())) {
                f.setName(String.format(fmt, e.getValue()), SourceType.USER_DEFINED);
                n++;
            }
        }
        println(fmt + ": " + n);
    }

    @Override
    protected void run() throws Exception {
        int applied = 0, missing = 0;
        for (String line : Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
            if (line.startsWith("#") || line.isBlank()) continue;
            String[] p = line.split("\t");
            long ea = Long.parseLong(p[0].replace("0x", ""), 16);
            Function f = getFunctionAt(toAddr(ea));
            if (f == null) { println("no function at " + p[0]); missing++; continue; }
            f.setName(p[1], SourceType.USER_DEFINED);
            if (p.length > 3 && !p[3].isBlank()) {
                String c = "[" + p[2] + "] " + p[3];
                f.setComment(c);
            }
            applied++;
        }
        println("applied " + applied + " names, missing " + missing);
        tableNames(0x49d020L, 273, "objb_%03d");
        tableNames(0x4a3c04L, 42, "t42_%02d");
    }
}
