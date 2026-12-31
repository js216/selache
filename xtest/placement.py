#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# placement.py --- libsel's link.ldf at a random other placement
# Copyright (c) 2026 Jakob Kastelic
"""usage: placement.py [-l LEVEL] SEED [OBJ...] > variant.ldf

A program must give the same answer wherever the linker puts it: the
same objects linked at another placement may only take other cycles.
This writes a variant of libsel/link.ldf drawn from SEED: each byte
memory's start moved up by a random number of bytes (of a random
granularity, odd ones too), output sections moved to another L1 block or
to L2 (what the source places in L1 or in L2 by name, which DMAs reach
differently, only within L1 or not at all), the order of the rules shuffled (which decides where each lands
in its memory and which of several rules naming an input takes it),
INPUT_SECTION_ALIGN raised, RESERVE pads of random size and alignment
put between them, and the functions and objects selcc placed nowhere
(the `seg_auto_*` sections of the OBJs given) named one by one in a
random order ahead of their wildcards, so that they no longer go
hottest first.  The interrupt vector table stays where the hardware
wants it.  LEVEL (0 to 1, default 1) scales how much moves: at 0 only
the starts move, by less, and the auto sections' order; run.py fuzz
retries at lower levels when a variant does not fit.
"""

import random
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
LDF = HERE.parent / "libsel" / "link.ldf"
BYTE_MEMS = ("mem_l1_block0", "mem_l1_block1", "mem_l1_block2", "mem_l1_block3", "mem_l2")
AUTO_PREFIXES = ("seg_auto_swco.", "seg_auto_data.", "seg_auto_zero.")
MEMORY = re.compile(r"^(\s*(\w+)\s*\{\s*TYPE\([^)]*\)\s*START\()(0x[0-9a-fA-F]+)(\).*)$", re.M)
OUTSEC = re.compile(r"^[ \t]*(\w+)((?:[ \t]+[A-Z_]+)*)[ \t]*\n\s*\{(.*?)\}\s*>\s*(\w+)[ \t]*$", re.M | re.S)
ALIGN = re.compile(r"INPUT_SECTION_ALIGN\((\d+)\)")
AUTO_RULE = re.compile(r"^([ \t]*)INPUT_SECTIONS\(\s*\$OBJECTS\((seg_auto_\w+)\.\*\)\s*\)", re.M)
# What selcc's auto section names may hold that the LDF can spell.
PLAIN_NAME = re.compile(r"^[A-Za-z_][\w.]*$")


def section_names(path):
    """The section names of an ELF object."""
    b = Path(path).read_bytes()
    shoff, = struct.unpack_from("<I", b, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", b, 0x2E)
    sh = [struct.unpack_from("<II", b, shoff + i * shentsize) for i in range(shnum)]
    stro = struct.unpack_from("<I", b, shoff + shstrndx * shentsize + 16)[0]
    return [b[stro + nm:b.index(b"\0", stro + nm)].decode("latin-1") for nm, _ in sh]


def homes(inner):
    """The memories a rule's inputs may move to: what a program puts in
    L2 by name stays in L2, which a DMA reaches at the core's address,
    and what it puts in L1 by name stays in L1, which a DMA reaches
    through the multiprocessor space; the rest may go anywhere."""
    if re.search(r"\bseg_l2", inner):
        return ("mem_l2",)
    if re.search(r"\bseg_l1_", inner):
        return BYTE_MEMS[:4]
    return BYTE_MEMS


def strip_comments(text):
    return re.sub(r"//[^\n]*", "", text)


def variant(seed, objs=(), level=1.0, base=None):
    """The text of link.ldf (or `base`) at the placement drawn from `seed`
    and `level`, and a one-line summary of what moved."""
    r = random.Random(f"place:{seed}:{level}")
    text = strip_comments(base if base is not None else LDF.read_text())
    notes = []

    # The memories' starts.
    def shift(m):
        name, start = m.group(2), int(m.group(3), 16)
        if name not in BYTE_MEMS or r.random() > 0.3 + 0.6 * level:
            return m.group(0)
        top = 6 + int(8 * level)
        off = r.randrange(1 << r.randint(0, top))
        gran = r.choice((1, 1, 2, 4, 8, 16, 64))
        off -= off % gran
        if off:
            notes.append(f"{name.removeprefix('mem_')}+{off:#x}")
        return f"{m.group(1)}{start + off:#010x}{m.group(4)}"
    text = MEMORY.sub(shift, text)

    head, sep, rest = text.partition("SECTIONS")
    open_at = rest.index("{")
    body_end = rest.rindex("}", 0, rest.rindex("}"))
    body = rest[open_at + 1:body_end]
    tail = rest[body_end:]
    pre = [ln for ln in body.splitlines() if ln.strip().startswith("#")]
    secs = [[m.group(1), m.group(2).strip(), m.group(3), m.group(4)] for m in OUTSEC.finditer(body)]
    if not secs:
        raise ValueError("no output sections in the LDF")

    # The auto sections one by one, in an order of their own.
    names = {p: [] for p in AUTO_PREFIXES}
    for o in objs:
        for n in section_names(o):
            for p in AUTO_PREFIXES:
                if n.startswith(p) and PLAIN_NAME.match(n) and n not in names[p]:
                    names[p].append(n)
    for p in AUTO_PREFIXES:
        r.shuffle(names[p])

    moved = 0
    for s in secs:
        name, qual, inner, mem = s
        if mem not in BYTE_MEMS:
            continue
        if r.random() < 0.3 * level:
            new = r.choice(homes(inner))
            if new != mem:
                s[3] = new
                moved += 1
        if r.random() < 0.5 * level:
            k = 1 << r.randint(1, 4)
            s[2] = ALIGN.sub(lambda m: f"INPUT_SECTION_ALIGN({int(m.group(1)) * k})", s[2])

        def named(m):
            listed = names[m.group(2) + "."]
            return "".join(f"{m.group(1)}INPUT_SECTIONS( $OBJECTS({n}) )\n" for n in listed) + m.group(0)
        s[2] = AUTO_RULE.sub(named, s[2])
    if moved:
        notes.append(f"moved={moved}")

    # The rules' order: all of it, or a few neighbours swapped.
    fixed = [s for s in secs if s[3] not in BYTE_MEMS]
    free = [s for s in secs if s[3] in BYTE_MEMS]
    if r.random() < 0.5 * level:
        r.shuffle(free)
        notes.append("shuffled")
    else:
        swaps = int(r.random() * 6 * level)
        for _ in range(swaps):
            i = r.randrange(len(free) - 1)
            free[i], free[i + 1] = free[i + 1], free[i]
        if swaps:
            notes.append(f"swaps={swaps}")

    # Pads between them.
    pads = int(r.random() * 5 * level)
    for k in range(pads):
        length = r.randrange(1, 1 << r.randint(1, 12))
        align = 1 << r.randint(0, 6)
        pad = [f"pl_pad{k}", "NO_INIT BW",
               f"\n         RESERVE(pl_pad{k}_space, pl_pad{k}_length = {length}, {align})\n      ",
               r.choice(BYTE_MEMS)]
        free.insert(r.randrange(len(free) + 1), pad)
    if pads:
        notes.append(f"pads={pads}")

    out = [head, sep, rest[:open_at + 1], "\n"]
    out += [ln.strip() + "\n" for ln in pre]
    for name, qual, inner, mem in fixed + free:
        out.append(f"      {name}{' ' + qual if qual else ''}\n      {{{inner}}} > {mem}\n\n")
    out.append(tail)
    text = re.sub(r"\n(?:[ \t]*\n)+", "\n\n", re.sub(r"[ \t]+\n", "\n", "".join(out)))
    return text.lstrip("\n"), " ".join(notes) or "unmoved"


def main(argv):
    level = 1.0
    if argv[:1] == ["-l"]:
        level, argv = float(argv[1]), argv[2:]
    if not argv:
        print(__doc__, file=sys.stderr)
        return 2
    text, what = variant(int(argv[0], 0), argv[1:], level)
    sys.stdout.write(text)
    print(what, file=sys.stderr)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
