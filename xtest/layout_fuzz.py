#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# layout_fuzz.py --- Compare selcc's struct layout with the host's
# Copyright (c) 2026 Jakob Kastelic
"""Check `sizeof` and every member offset of a random struct against gcc.

Layout is what the csmith corpus leans on hardest -- a packed struct with a
64-bit member at an odd offset is the shape that has produced the most bugs
here -- and it can be compared without a board: `sizeof` and `offsetof` are
constant expressions, so both compilers fold them and the answers can be
read straight out of the emitted assembly.

The generator sticks to what C fully determines: scalar members, nested
structs and arrays of them, and `#pragma pack(N)`.  Bitfields are left out
because their placement is implementation-defined.

usage: layout_fuzz.py <workdir> [count] [seed]
"""
import os
import random
import re
import subprocess
import sys

SEL = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# A runaway allocation in the compiler must fail the child, not reach the
# global OOM killer, so honour a capped selcc when one is pointed at us.
CC = os.environ.get("SELCC") or os.path.join(SEL, "target", "release", "selcc")
W = sys.argv[1]
N = int(sys.argv[2]) if len(sys.argv) > 2 else 200
os.makedirs(W, exist_ok=True)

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


def value_of(src_prefix, expr, path):
    """Fold `expr` with both compilers; return (host, selcc) or None."""
    open(path, "w").write(
        src_prefix + f"\nint f(void) {{ return (int)({expr}); }}\n")
    main = os.path.join(W, "m.c")
    open(main, "w").write('#include <stdio.h>\nextern int f(void);\n'
                          'int main(void){ printf("%d\\n", f()); return 0; }\n')
    exe = os.path.join(W, "a.out")
    r = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-w", "-std=c99", "-o", exe, path, main],
                       capture_output=True)
    if r.returncode != 0:
        return None
    p = subprocess.run([exe], capture_output=True, timeout=10)
    if p.returncode != 0:
        return None
    host = int(p.stdout.split()[0])

    s = os.path.join(W, "f.s")
    r = subprocess.run([CC, "-proc", "ADSP-21565", "-char-size-8", "-S", "-o", s, path],
                       capture_output=True)
    if r.returncode != 0:
        return ("SELCC-REJECTED", host)
    body, seen, reg, val = [], False, None, None
    for line in open(s):
        t = line.strip()
        if t.startswith("f.:"):
            seen = True
            continue
        if not seen:
            continue
        if "RFRAME" in t:
            break
        m = re.match(r"^(R\d+) = (-?0x[0-9A-Fa-f]+);$", t)
        if m:
            reg, val = m.group(1), int(m.group(2), 16)
            continue
        if reg and t == f"R0 = PASS {reg};":
            return (host, val)
    return None


rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
path = os.path.join(W, "s.c")
checked = bad = 0
for _ in range(N):
    src, paths = gen_structs(rnd)
    prefix = "#include <stddef.h>\n" + src
    for kind, sname, member in paths:
        expr = (f"sizeof({kind} {sname})" if member is None
                else f"offsetof({kind} {sname}, {member})")
        got = value_of(prefix, expr, path)
        if got is None:
            continue
        host, sel = got
        checked += 1
        if host != sel:
            bad += 1
            print(f"MISMATCH {expr}: host={host} selcc={sel}\n{src}\n")
            if bad >= 5:
                break
    if bad >= 5:
        break
print(f"checked {checked} layout questions, {bad} wrong")
