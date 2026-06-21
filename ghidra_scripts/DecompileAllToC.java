// GhidraScript: Decompile all functions to C source + header prototypes.
//@category TaleWorlds

import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.decompiler.DecompiledFunction;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import java.io.File;
import java.io.FileWriter;

public class DecompileAllToC extends GhidraScript {

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = (args != null && args.length > 0 && args[0] != null && !args[0].isEmpty())
                ? args[0]
                : new File(".").getAbsolutePath();
        String base = "TaleWorlds.Native";
        String cPath = outDir + File.separator + base + ".c";
        String hPath = outDir + File.separator + base + ".h";

        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);

        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);

        StringBuilder h = new StringBuilder();
        StringBuilder c = new StringBuilder();
        String guard = "TALEWORLDS_NATIVE_H";
        h.append("#ifndef " + guard + "\n#define " + guard + "\n\n");
        h.append("/* Auto-generated prototypes from " + currentProgram.getName() + " */\n\n");
        c.append("/* Auto-generated decompilation of " + currentProgram.getName() + " via Ghidra. */\n");
        c.append("#include \"" + base + ".h\"\n\n");

        int count = 0, skipped = 0, total = 0;
        while (it.hasNext()) {
            total++;
            Function f = it.next();
            DecompileResults res = decomp.decompileFunction(f, 60, monitor);
            if (res == null || !res.decompileCompleted()) { skipped++; continue; }
            DecompiledFunction df = res.getDecompiledFunction();
            String sig = df.getSignature();
            String body = df.getC();
            if (sig == null || body == null) { skipped++; continue; }
            h.append(sig + ";\n");
            c.append("/* " + f.getName() + " @ 0x" + Long.toHexString(f.getEntryPoint().getOffset()) + " */\n");
            c.append(body + "\n\n");
            count++;
            if (count % 500 == 0) {
                println("  ..." + count + "/" + total + " (" + skipped + " skipped)");
            }
        }
        h.append("\n#endif /* " + guard + " */\n");

        try (FileWriter fwc = new FileWriter(cPath)) { fwc.write(c.toString()); }
        try (FileWriter fwh = new FileWriter(hPath)) { fwh.write(h.toString()); }

        decomp.dispose();
        println("WROTE " + count + " functions to " + cPath + " (" + skipped + " skipped)");
        println("WROTE prototypes to " + hPath);
        println("DECOMPILE_DONE");
    }
}
