// Seed an unmodified IA32 TE file imported at its preferred mapped address.
// @category Firmware
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
public class SeedTe extends GhidraScript {
    @Override public void run() throws Exception {
        Address header=currentProgram.getMemory().getMinAddress();
        long image=currentProgram.getMemory().getLong(header.add(16));
        long rva=Integer.toUnsignedLong(currentProgram.getMemory().getInt(header.add(8)));
        Address entry=currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(image+rva);
        currentProgram.getSymbolTable().addExternalEntryPoint(entry);
        disassemble(entry);createFunction(entry,"entry");
        println("TE original preferred image="+Long.toHexString(image)+" entry="+entry+" file-mapped-at="+header);
    }
}
