#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# layout_fuzz.py --- Compare selcc's struct layout with the host's
# Copyright (c) 2026 Jakob Kastelic
"""usage: layout_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v]

Checks `sizeof` and every member offset of random structs and unions
against gcc -m32.  Layout is what the csmith corpus leans on hardest -- a
packed struct with a 64-bit member at an odd offset is the shape that
has produced the most bugs here -- and it can be compared without a
board: `sizeof` and `offsetof` are constant expressions, so a case puts
all of its questions in one static array, the host program prints it,
and selcc's copy is read out of the `.VAR` words of the assembly.

The generator sticks to what C fully determines: scalar members, nested
structs and arrays of them, unions, and `#pragma pack(N)`.  Bitfields
are left out because their placement is implementation-defined.

The loop, the seeds and the log are fuzzloop.py's (lane layout);
verdicts PASS, MISMATCH (the first question that differs), SKIP (gcc
refuses it), REJECTED (selcc refused what gcc takes), CRASH, TIMEOUT.
"""

import random
import sys
import tempfile
from pathlib import Path

import fuzzloop as fl
import scratch

scratch.private_tmpdir()

SCALARS = ["char", "signed char", "unsigned char", "short", "unsigned short",
           "int", "unsigned int", "long", "unsigned long", "long long",
           "unsigned long long", "float"]


def gen_structs(r):
    """Return (source, [(struct, member-path)]) with the paths to check."""
    src, paths, defined = [], [], []
    for si in range(r.randint(1, 3)):
        name = f"S{si}"
        # A union lays its members out from offset 0 and takes the widest
        # alignment, which `#pragma pack` caps the same way it does a struct.
        kind = "union" if r.random() < 0.25 else "struct"
        pack = r.choice([0, 0, 1, 2, 4, 8])
        members = []
        for mi in range(r.randint(1, 5)):
            if defined and r.random() < 0.3:
                base, base_kind = r.choice(defined)
                ty = f"{base_kind} {base}"
                if r.random() < 0.4:
                    members.append((f"m{mi}", ty, r.randint(1, 3)))
                    continue
                members.append((f"m{mi}", ty, 0))
            else:
                ty = r.choice(SCALARS)
                members.append((f"m{mi}", ty, r.randint(0, 2)))
        body = []
        for mn, ty, arr in members:
            body.append(f"   {ty} {mn}{f'[{arr}]' if arr else ''};")
        if pack:
            src.append("#pragma pack(push)")
            src.append(f"#pragma pack({pack})")
        src.append(f"{kind} {name} {{\n" + "\n".join(body) + "\n};")
        if pack:
            src.append("#pragma pack(pop)")
        defined.append((name, kind))
        paths.append((kind, name, None))
        for mn, _, arr in members:
            paths.append((kind, name, mn + ("[0]" if arr else "")))
    return "\n".join(src), paths



def one(seed, d):
    r = random.Random(f"layout:{seed}")
    src, paths = gen_structs(r)
    qs = [f"sizeof({kind} {name})" if member is None else f"offsetof({kind} {name}, {member})"
          for kind, name, member in paths]
    text = ("#include <stddef.h>\n" + src
            + "\nunsigned q[] = {\n" + ",\n".join(f"   {q}" for q in qs) + "\n};\n")
    h = d / "h.c"
    h.write_text(text + '#include <stdio.h>\nint main(void){\n'
                 '   for (unsigned i = 0; i < sizeof q / sizeof q[0]; i++) printf("%u ", q[i]);\n'
                 '   return 0; }\n')
    out = fl.host_run(["gcc", *fl.HOST, "-w"], [h], d / "h.exe")
    if out is None:
        raise fl.Skip("gcc refuses it")
    want = [int(x) for x in out.split()]
    c = d / "c.c"
    c.write_text(text)
    p = fl.selcc([*fl.PROC, "-S", "-o", d / "c.s", c], text)
    if p is None:
        raise fl.Fail("REJECTED", "selcc refused what gcc takes", text)
    data = fl.var_bytes((d / "c.s").read_text(), "q")
    if data is None or len(data) < 4 * len(qs):
        raise fl.Fail("NOVALUE", "selcc laid down no constant for q", text)
    got = [int.from_bytes(data[4 * i:4 * i + 4], "little") for i in range(len(qs))]
    for q, w, g in zip(qs, want, got):
        if w != g:
            raise fl.Fail("MISMATCH", f"{q}: host {w} selcc {g}", text)
    return "PASS"


def main(argv):
    a = fl.parse(fl.options(__doc__, 200), argv)
    with tempfile.TemporaryDirectory(prefix="layout_fuzz_") as td:
        return fl.loop(a, "layout", lambda s: one(s, Path(td)))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
