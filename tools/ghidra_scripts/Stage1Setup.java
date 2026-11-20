// Stage 1 set-up for go_start.exe (Expendable, 1999):
//  1. create functions at every pointer into game code found in data sections
//  2. create functions at the start of any undiscovered code gap (after padding)
//  3. apply known names, comments and data labels
//  4. mark the MSVC runtime range
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;

public class Stage1Setup extends GhidraScript {
    static final long GAME_LO = 0x401000L, GAME_HI = 0x47cc20L;   // game code; runtime starts at __fpmath

    Address a(long v) { return toAddr(v); }

    boolean makeFunc(long ea) throws Exception {
        Address ad = a(ea);
        FunctionManager fm = currentProgram.getFunctionManager();
        if (fm.getFunctionContaining(ad) != null) return false;
        if (currentProgram.getListing().getInstructionAt(ad) == null) {
            DisassembleCommand dc = new DisassembleCommand(ad, null, true);
            dc.applyTo(currentProgram, monitor);
        }
        if (currentProgram.getListing().getInstructionAt(ad) == null) return false;
        CreateFunctionCmd cf = new CreateFunctionCmd(ad);
        return cf.applyTo(currentProgram, monitor);
    }

    void name(long ea, String n, String comment) throws Exception {
        Address ad = a(ea);
        Function f = currentProgram.getFunctionManager().getFunctionAt(ad);
        if (f == null) { makeFunc(ea); f = currentProgram.getFunctionManager().getFunctionAt(ad); }
        if (f != null) f.setName(n, SourceType.USER_DEFINED);
        else createLabel(ad, n, true, SourceType.USER_DEFINED);
        if (comment != null) setPlateComment(ad, comment);
    }

    void dlabel(long ea, String n, String comment) throws Exception {
        createLabel(a(ea), n, true, SourceType.USER_DEFINED);
        if (comment != null) setEOLComment(a(ea), comment);
    }

    @Override
    protected void run() throws Exception {
        Memory mem = currentProgram.getMemory();
        int fromPtrs = 0, fromGaps = 0;

        // 1. pointers in non-code sections
        for (MemoryBlock b : mem.getBlocks()) {
            if (b.isExecute() || !b.isInitialized()) continue;
            Address s = b.getStart();
            long n = b.getSize();
            for (long off = 0; off + 4 <= n; off += 4) {
                long v = mem.getInt(s.add(off)) & 0xffffffffL;
                if (v >= GAME_LO && v < GAME_HI && makeFunc(v)) fromPtrs++;
            }
        }

        // 2. gap starts, repeated until nothing new is found
        Listing lst = currentProgram.getListing();
        FunctionManager fm = currentProgram.getFunctionManager();
        boolean again = true;
        while (again) {
            again = false;
            long ea = GAME_LO;
            while (ea < GAME_HI) {
                Function f = fm.getFunctionContaining(a(ea));
                if (f != null) { ea = f.getBody().getMaxAddress().getOffset() + 1; continue; }
                int by = mem.getByte(a(ea)) & 0xff;
                if (by == 0xcc || by == 0x90 || by == 0x00) { ea++; continue; }
                // skip 'lea esi,[esi]' / 'lea edi,[edi]' style alignment fillers
                Instruction ins = lst.getInstructionAt(a(ea));
                if (ins != null && ins.getMnemonicString().equals("LEA")) {
                    String op = ins.toString();
                    if (op.equals("LEA ESI,[ESI]") || op.equals("LEA EDI,[EDI]") || op.equals("LEA ESP,[ESP]")) {
                        ea += ins.getLength(); continue;
                    }
                }
                if ((ea & 0xf) == 0 && makeFunc(ea)) { fromGaps++; again = true; continue; }
                ea++;
            }
        }
        println("functions created from data pointers: " + fromPtrs + ", from gaps: " + fromGaps);

        // 3. known names (Findings / stage 0 analysis)
        name(0x43feb0, "WinMain", "WinMain. Parses switches with _strnicmp against the START of lpCmdLine only,\nso only the first switch on the command line takes effect.");
        name(0x404130, "cpu_Detect", "CPUID detection. Sets g_cpuHasSSE (EDX bit 25), g_cpuFamily, and via cpu_HasExtFeatures\nthe bogus '3DNow!' flag. Skipped with -nocputest.");
        name(0x404c70, "cpu_HasExtFeatures", "Returns 1 if CPUID 0x80000001 EDX has ANY bit set (bug: treated as 3DNow! support).");
        name(0x40af80, "cfg_WriteConfigTxt", null);
        name(0x40aaa0, "demo_SaveRec", "Writes the 200,000-byte input recording to misc\\game%d.rec.");
        name(0x424ce0, "td_WriteReport", "Writes timedemo.txt.");
        name(0x4192a0, "td_FrameStats", "Average FPS bookkeeping (checks g_frameMode == 2).");
        name(0x457330, "rnd_LogTextureMemory", null);
        name(0x4096d0, "dbg_Log", "Debug message sink (receives strings like 'Forcing NO CPU TESTING').");
        name(0x407a40, "dbg_DrawText", "Debug text at (x,y) - called as dbg_DrawText(buf, x, y).");
        name(0x410040, "obj_DefaultBehaviour", "Default entry of the object behaviour table (146 of 273 slots).");
        name(0x4455f0, "nullsub_ret", "Empty function (ret). Default entry in the 42-slot table at 0x4A3C04.");
        name(0x430640, "lvl_Setup", null);
        name(0x4496d0, "mdl_LoadModels", null);
        name(0x404e20, "bdf_OpenMaster", null);

        dlabel(0x49d020, "g_objBehaviourTable", "273 function pointers, 117 distinct: per-object-type behaviour dispatch");
        dlabel(0x4a3c04, "g_table42", "42 function pointers, 25 distinct: purpose unknown (menus? weapons?)");
        dlabel(0x4cf308, "g_cpuFamily", null);
        dlabel(0x4cf304, "g_cpuHasSSE", null);
        dlabel(0x4cf2fc, "g_cpuHas3DNow", "BUG: set for any CPU with extended CPUID features");
        dlabel(0x536aac, "g_noCpuTest", "-nocputest");
        dlabel(0x536ab0, "g_frameMode", "1 = -nolimit, 2 = -timedemo/-timedem2");
        dlabel(0x536a4c, "g_timedemoActive", null);
        dlabel(0x4a3ba0, "g_cpuModeA", "default 4; set by CPU test");
        dlabel(0x4a3ba4, "g_cpuModeB", "default 1; set by CPU test");

        // 4. runtime range
        setPlateComment(a(GAME_HI), "=== MSVC 5.0 C runtime starts here (statically linked). Not decompiled. ===");
        println("done");
    }
}
