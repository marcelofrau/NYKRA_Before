import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.Listing;

import java.io.File;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

/**
 * Linear-sweep disassembly of an address range. DisassembleRange.java follows the flow from the start address, so code
 * reached only through a jump table (switch cases) is skipped: on oMainMenu_Draw_0 (30/12/2026) it covered 0x1415e1450 to
 * 0x141613204 and missed 364 KB. This script walks the whole range: wherever no instruction is defined yet it calls
 * disassemble() there, and when that defines nothing (padding, data) it skips one byte. Lines that came from such a forced
 * start are prefixed with "; forced" once, so a reader can tell flow code from swept code.
 * Script args: <output file> <start hex> <end hex>. Run with -readOnly: the disassembly it creates is not saved.
 */
public class DisassembleLinear extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 3) {
            throw new IllegalArgumentException("Expected: <output file> <start> <end>");
        }
        Listing listing = currentProgram.getListing();
        Address start = toAddr(args[1].replace("0x", ""));
        Address end = toAddr(args[2].replace("0x", ""));
        disassemble(start);
        long forced = 0, skipped = 0, lines = 0;
        try (PrintWriter w = new PrintWriter(new File(args[0]), StandardCharsets.UTF_8)) {
            w.println("; linear range " + start + " - " + end);
            Address a = start;
            while (a.compareTo(end) < 0) {
                if (monitor.isCancelled()) break;
                Instruction ins = listing.getInstructionAt(a);
                if (ins == null) {
                    disassemble(a);
                    ins = listing.getInstructionAt(a);
                    if (ins == null) {
                        skipped++;
                        a = a.add(1);
                        continue;
                    }
                    forced++;
                    w.println("; forced " + a);
                }
                w.println(ins.getAddress() + "  " + ins.toString());
                lines++;
                a = ins.getMaxAddress().add(1);
            }
        }
        println("DisassembleLinear done: " + lines + " instructions, " + forced + " forced starts, " + skipped + " bytes skipped");
    }
}
