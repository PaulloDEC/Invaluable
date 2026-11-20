// Names the script VM pieces found in stage 1:
//  - 0x47A780 fills a 440-slot opcode table at 0x1C0A700 (BSS) with handler addresses
//  - the interpreter loop (around 0x43ED60) reads u16 opcodes; bit 15 is a flag, bits 0-14 the opcode
// Handlers are named scr_op<NNN>; a handler used by several opcodes gets the lowest number.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class NameScriptOps extends GhidraScript {
    @Override
    protected void run() throws Exception {
        // reads "opcode<TAB>handler" pairs produced from the table-builder disassembly
        String path = getScriptArgs()[0];
        TreeMap<Long, Integer> first = new TreeMap<>();
        try (BufferedReader r = new BufferedReader(new FileReader(path))) {
            String line;
            while ((line = r.readLine()) != null) {
                String[] p = line.trim().split("\t");
                if (p.length != 2) continue;
                int op = Integer.parseInt(p[0]);
                long h = Long.parseLong(p[1].replace("0x", ""), 16);
                if (!first.containsKey(h) || first.get(h) > op) first.put(h, op);
            }
        }
        FunctionManager fm = currentProgram.getFunctionManager();
        int n = 0;
        for (Map.Entry<Long, Integer> e : first.entrySet()) {
            Function f = fm.getFunctionAt(toAddr(e.getKey()));
            if (f == null) continue;
            if (f.getName().startsWith("FUN_") || f.getName().startsWith("caseD_") || f.getName().startsWith("thunk_")) {
                f.setName(String.format("scr_op%03d", e.getValue()), SourceType.USER_DEFINED);
                n++;
            }
        }
        Function init = fm.getFunctionAt(toAddr(0x47a780L));
        if (init != null) {
            init.setName("scr_InitOpcodeTable", SourceType.USER_DEFINED);
            setPlateComment(toAddr(0x47a780L), "Fills g_scriptOpTable (440 slots) with opcode handlers. Called once from level setup (0x430957).");
        }
        Function vm = fm.getFunctionContaining(toAddr(0x43edb6L));
        if (vm != null) {
            vm.setName("scr_RunObjectScript", SourceType.USER_DEFINED);
            setPlateComment(vm.getEntryPoint(), "Script interpreter loop: u16 opcodes at g_scriptPC, bit 15 = flag, low 15 bits index g_scriptOpTable.\nPer-object script bounds at obj+0x84 (start), +0x88 (end), +0x90 (resume PC).");
        }
        createLabel(toAddr(0x1c0a700L), "g_scriptOpTable", true, SourceType.USER_DEFINED);
        createLabel(toAddr(0x1b358ccL), "g_scriptPC", true, SourceType.USER_DEFINED);
        createLabel(toAddr(0x1bc028cL), "g_scriptOpFlag", true, SourceType.USER_DEFINED);
        println("named " + n + " script opcode handlers");
    }
}
