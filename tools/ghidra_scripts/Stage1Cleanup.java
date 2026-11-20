// Removes the false functions Stage1Setup created inside the DirectInput data-format
// tables (c_dfDIKeyboard/Mouse/Joystick etc., linked from dinput.lib into .text), and labels them.
// @category Expendable
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

public class Stage1Cleanup extends GhidraScript {
    void clearRange(long lo, long hi, String label, String comment) throws Exception {
        AddressSet set = new AddressSet(toAddr(lo), toAddr(hi));
        FunctionManager fm = currentProgram.getFunctionManager();
        int removed = 0;
        for (Function f : fm.getFunctions(set, true)) { fm.removeFunction(f.getEntryPoint()); removed++; }
        clearListing(set);
        createLabel(toAddr(lo), label, true, SourceType.USER_DEFINED);
        setPlateComment(toAddr(lo), comment);
        println(label + ": removed " + removed + " false functions");
    }

    @Override
    protected void run() throws Exception {
        clearRange(0x47b880L, 0x47bb57L, "dinput_dataformats_a",
            "DATA, not code: DirectInput DIOBJECTDATAFORMAT tables from dinput.lib (GUID pointers into 0x488Bxx).");
        clearRange(0x47bb60L, 0x47cc07L, "dinput_dataformats_b",
            "DATA, not code: DirectInput DIOBJECTDATAFORMAT tables from dinput.lib (joystick formats).");
    }
}
