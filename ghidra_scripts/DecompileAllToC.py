# GhidraScript: Decompile all functions to C source + header prototypes.
#@category TaleWorlds
#@runtime PyGhidra

import os
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor


def main():
    program = currentProgram
    # Output directory: first script arg if given, else cwd of Ghidra process.
    args = getScriptArgs()
    if args and len(args) > 0 and args[0]:
        out_dir = args[0]
    else:
        out_dir = os.getcwd()
    base = "TaleWorlds.Native"
    c_path = os.path.join(out_dir, base + ".c")
    h_path = os.path.join(out_dir, base + ".h")

    monitor = ConsoleTaskMonitor()
    decomp = DecompInterface()
    decomp.openProgram(program)

    fm = currentProgram.getFunctionManager()
    funcs = list(fm.getFunctions(True))
    total = len(funcs)
    print("Decompiling %d functions -> %s" % (total, c_path))

    include_guard = "TALEWORLDS_NATIVE_H"
    h_lines = []
    h_lines.append("#ifndef %s" % include_guard)
    h_lines.append("#define %s" % include_guard)
    h_lines.append("")
    h_lines.append("/* Auto-generated prototypes from %s */" % program.getName())
    h_lines.append("")

    c_lines = []
    c_lines.append("/* Auto-generated decompilation of %s via Ghidra. */" % program.getName())
    c_lines.append('#include "%s.h"' % base)
    c_lines.append("")

    count = 0
    skipped = 0
    for f in funcs:
        name = f.getName()
        results = decomp.decompileFunction(f, 60, monitor)
        if results is None or not results.decompileCompleted():
            skipped += 1
            continue
        df = results.getDecompiledFunction()
        sig = df.getSignature()
        body = df.getC()
        if sig is None or body is None:
            skipped += 1
            continue
        h_lines.append(sig + ";")
        c_lines.append("/* %s @ 0x%x */" % (name, f.getEntryPoint().getOffset()))
        c_lines.append(body)
        c_lines.append("")
        count += 1
        if count % 500 == 0:
            print("  ...%d/%d (%d skipped)" % (count, total, skipped))

    h_lines.append("")
    h_lines.append("#endif /* %s */" % include_guard)
    h_lines.append("")

    with open(c_path, "w") as fh:
        fh.write("\n".join(c_lines))
    with open(h_path, "w") as fh:
        fh.write("\n".join(h_lines))

    print("WROTE %d functions to %s (%d skipped)" % (count, c_path, skipped))
    print("WROTE prototypes to %s" % h_path)
    print("DECOMPILE_DONE")


main()
