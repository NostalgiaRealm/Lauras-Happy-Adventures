// Adds bounded compiler-aligned candidates identified after the first export.
// Output stays separate so original analyzer observations and inferences are distinguishable.
// @category Laura.Port
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class ExportSupplement extends GhidraScript {
    public void run() throws Exception {
        Path dir = Paths.get(getScriptArgs()[0]);
        DecompInterface dc = new DecompInterface();
        dc.toggleSyntaxTree(false);
        dc.openProgram(currentProgram);
        try (PrintWriter c = new PrintWriter(Files.newBufferedWriter(dir.resolve("decompiled.c")));
             PrintWriter a = new PrintWriter(Files.newBufferedWriter(dir.resolve("disassembly.asm")));
             PrintWriter idx = new PrintWriter(Files.newBufferedWriter(dir.resolve("functions.tsv")))) {
            idx.println("entry\tstatus\tbody_ranges\tinstruction_count\tmessage");
            c.println("/* Reconstructed C-like pseudocode. Function entries are static candidates. */");
            for (String line : Files.readAllLines(dir.resolve("seeds.tsv"))) {
                if (line.startsWith("address") || line.isBlank()) continue;
                Address target = toAddr(Long.parseUnsignedLong(line.split("\t")[0], 16));
                // Pentium III D3D, procedure IDs 110..122 share a single handler.
                // The preceding jump table's last word points to 0054d7f5.
                // The next DWORD is the start of SUB ESP,0x88, not pointer 0088ec81.
                if (target.getOffset() == 0x54d8e0L && line.contains("procedureTable[110]")
                    && getDataAt(target) != null
                    && HexFormat.of().formatHex(getBytes(target, 10)).equals("81ec880000008d44241c"))
                    clearListing(target, getDataAt(target).getMaxAddress());
                if (getInstructionAt(target) == null)
                    new DisassembleCommand(target, null, true).applyTo(currentProgram, monitor);
                Function f = getFunctionAt(target);
                if (f == null && getFunctionContaining(target) == null && getInstructionAt(target) != null)
                    f = createFunction(target, null);
                if (f == null) {
                    idx.println(target+"\tunresolved\t\t0\tconflict or unrecognized flow");
                    continue;
                }
                StringJoiner body=new StringJoiner(";");
                for (AddressRange r : f.getBody()) body.add(r.getMinAddress()+"-"+r.getMaxAddress());
                int count=0;
                a.println("\n; "+f.getName()+" @ "+target);
                InstructionIterator it=currentProgram.getListing().getInstructions(f.getBody(),true);
                while(it.hasNext()) {
                    Instruction ins=it.next();
                    a.println(ins.getAddress()+"  "+HexFormat.of().formatHex(ins.getBytes())+"  "+ins);
                    count++;
                }
                DecompileResults d = dc.decompileFunction(f, 90, monitor);
                boolean ok=d.decompileCompleted() && d.getDecompiledFunction()!=null;
                c.println("\n/* "+target+" "+f.getName()+" */");
                if(ok)c.println(d.getDecompiledFunction().getC());
                String message=d.getErrorMessage()==null?"":d.getErrorMessage().replaceAll("\\s+"," ");
                idx.println(target+"\t"+(ok?"decompiled":"assembly_only")+"\t"+body+"\t"+count+"\t"+message);
            }
        } finally { dc.dispose(); }
        println("SUPPLEMENT COMPLETE");
    }
}
