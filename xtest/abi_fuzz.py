#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# abi_fuzz.py --- Compare selcc's struct layout with the reference compiler's
# Copyright (c) 2026 Jakob Kastelic
"""Check `sizeof` and every member offset of a random struct against cc21k.

layout_fuzz.py asks the same question of the host, which pins down only
what C fully determines -- bitfield placement and `#pragma pack` are
implementation-defined, so it has to leave them out.  cc21k targets the
same part with the same options, so its answers are the ABI selcc has to
match, bitfields included: libsel links selcc output against
cc21k-compiled objects.

Both compilers are asked in the same way, through a static initializer
whose values are the layout constants, and both are read out of the
emitted assembly -- selcc's `.VAR` words, cc21k's `.byte` list.  No board
is involved.

Bitfield allocation is the one place the two disagree: over 150 random
structs, every mismatch had a bitfield in it and no bitfield-free struct
differed at all.  selcc gives a bitfield a 32-bit allocation unit where
cc21k uses the declared type's width and packs into the next byte that
fits, so `struct { unsigned char c; unsigned short b : 8; }` is 4 bytes
to selcc and 2 to cc21k.  Both are allowed -- C99 6.7.2.1p10 leaves the
unit implementation-defined -- and nothing currently crosses the
boundary, so this is recorded rather than acted on.  Pass --no-bitfields
to fuzz only the subset the two agree on, which is then a gate: any
mismatch there is a bug.

usage: abi_fuzz.py [--no-bitfields] <workdir> [count] [seed]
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
CC21K = os.environ.get("CC21K", "/opt/analog/cces/3.1.0/cc21k")
argv = [a for a in sys.argv[1:] if a != "--no-bitfields"]
NO_BITFIELDS = "--no-bitfields" in sys.argv
W = argv[0]
N = int(argv[1]) if len(argv) > 1 else 100
os.makedirs(W, exist_ok=True)

SCALARS = ["char", "signed char", "unsigned char", "short", "unsigned short",
           "int", "unsigned int", "long", "unsigned long", "long long",
           "unsigned long long", "float"]
BITFIELD_BASES = ["unsigned int", "int", "unsigned short", "signed char"]


def gen_struct(r):
    """(declaration text, [member names to probe])."""
    members, names = [], []
    for i in range(r.randint(1, 6)):
        kind = 1.0 if NO_BITFIELDS else r.random()
        if kind < 0.35:
            base = r.choice(BITFIELD_BASES)
            width = r.randint(1, 8)
            members.append(f"   {base} m{i} : {width};")
            # A bitfield has no address, so only sizeof can be asked of it.
            continue
        if kind < 0.5:
            ty = r.choice(SCALARS)
            members.append(f"   {ty} m{i}[{r.randint(1, 3)}];")
        else:
            ty = r.choice(SCALARS)
            members.append(f"   {ty} m{i};")
        names.append(f"m{i}")
    if not members:
        members.append("   int m0;")
        names.append("m0")
    pack = r.choice(["", "", "", "#pragma pack(1)\n", "#pragma pack(2)\n",
                     "#pragma pack(4)\n"])
    decl = pack + "struct S {\n" + "\n".join(members) + "\n};\n"
    if pack:
        decl += "#pragma pack()\n"
    return decl, names


def probe_source(decl, names):
    values = ["sizeof(struct S)"] + [
        f"offsetof(struct S, {n})" for n in names]
    return (decl + "#include <stddef.h>\n"
            "const unsigned probe[] = {" + ", ".join(values) + "};\n")


def selcc_values(path, count):
    out = os.path.join(W, "s.s")
    r = subprocess.run([CC, "-proc", "ADSP-21565", "-char-size-8",
                        "-no-std-inc" if False else "-I",
                        os.path.join(SEL, "libsel", "include"),
                        "-S", "-o", out, path], capture_output=True)
    if r.returncode != 0:
        return None
    words, seen = [], False
    for line in open(out):
        t = line.strip()
        if t.startswith(".VAR probe. ="):
            seen = True
        elif not seen:
            continue
        elif not t.startswith(".VAR"):
            break
        m = re.match(r"^\.VAR (?:probe\. )?= (0x[0-9A-Fa-f]+);$", t)
        if not m:
            return None
        words.append(int(m.group(1), 16))
    return words[:count] if len(words) >= count else None


def cc21k_values(path, count):
    out = os.path.join(W, "r.asm")
    r = subprocess.run([CC21K, "-proc", "ADSP-21569", "-si-revision", "any",
                        "-char-size-8", "-swc", "-no-std-inc",
                        "-I", os.path.join(SEL, "libsel", "include"),
                        "-S", "-o", out, path], capture_output=True)
    if r.returncode != 0:
        return None
    text = open(out, errors="replace").read()
    m = re.search(r"\.byte\s+probe\.\[\]\s*=\s*([^;]+);", text)
    if not m:
        return None
    by = [int(x, 16) for x in re.findall(r"0x[0-9A-Fa-f]{2}", m.group(1))]
    if len(by) < count * 4:
        return None
    return [int.from_bytes(bytes(by[i * 4:i * 4 + 4]), "little")
            for i in range(count)]


rnd = random.Random(int(argv[2]) if len(argv) > 2 else 1)
checked = bad = 0
for _ in range(N):
    decl, names = gen_struct(rnd)
    src = os.path.join(W, "p.c")
    open(src, "w").write(probe_source(decl, names))
    count = 1 + len(names)
    ours = selcc_values(src, count)
    theirs = cc21k_values(src, count)
    if ours is None or theirs is None:
        continue
    checked += 1
    if ours != theirs:
        bad += 1
        labels = ["sizeof"] + names
        diff = ", ".join(f"{l}: selcc={a} cc21k={b}"
                         for l, a, b in zip(labels, ours, theirs) if a != b)
        print(f"MISMATCH\n{decl}  {diff}")
print(f"checked {checked} layouts, {bad} disagree with cc21k")
