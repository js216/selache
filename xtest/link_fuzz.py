#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# link_fuzz.py --- linker fuzzer: seld's images against a model of its rules
# Copyright (c) 2026 Jakob Kastelic

"""usage: link_fuzz.py [-s SEED] [-n CASES] [--forever] [--sim] [-l LOG]
                    [--keep DIR] [--tmp DIR] [-v]

Random link inputs, each a few assembly objects and a linker description,
linked by seld and judged four ways.

The description is libsel's link.ldf with part of L1 blocks 1-3 and of L2
taken from the harness and given to fuzz memories: byte memories, 48-bit
ones (L1's and L2's 48-bit views), 32-bit ones (normal words) and 16-bit
ones (short words), each placed at random with its start and end in that
memory's own address units.  Output sections of every kind go into them
(SW and PM code, data, NO_INIT and ZERO_INIT data) in a random order,
each with a random INPUT_SECTION_ALIGN, naming the objects by $OBJECTS,
by file or by a wildcard on the section's name; one input section is
often named by several rules, the later ones in other memories (L1 into
L2), so that what does not fit spills there.  The objects hold VISA code,
48-bit (ISA) code, byte data and normal-word data (.VAR and .VAR/40)
sections whose sizes are drawn around what is left of their memories, so
that they fit exactly, miss by a unit or spill, some with an .ALIGN in
their own address units; symbols with
definitions in several objects (strong and weak, the compiler's `name.`
and the assembler's `_name` spellings, which seld takes as aliases of
each other) and references in every spelling; script constants of the
description built from numbers, C's operators, MEMORY_START, MEMORY_END,
MEMSIZE, SECTION_START, SECTION_LENGTH and `.`, and the objects linked in
a random order.  Now and then one object is C compiled by selcc (data
words of the groups put in fuzz sections by `#pragma section`, and
functions that read the groups by their C name, through char pointers
and by address); half the cases put some objects in an archive given
after the others, which the link takes a member of only for a name still
undefined, and give some members sections no rule names (with a symbol
of their own and references to the groups) that seld's collector must
drop unless the link keeps them; a KEEP now and then (names of such
sections, of groups, of constants, of nothing); every output section a
random FILL value or none.

1. A model of seld's documented rules (the comments of seld's layout.rs,
   resolve.rs and script_eval.rs; the address spaces from the Programming
   Reference and the data sheet's memory maps: a VISA address is its
   byte's half, L2's at 0x00B80000, a normal word four bytes, a 48-bit
   word six from its block's base) gives each input section its output
   section and address and each symbol its value, or says why the link
   must fail.  seld must fail exactly then (exit status 255 with an
   error, no image), and otherwise its map must agree with the model on
   every fuzz input section and every symbol spelling, and the image's
   symbol table on every symbol (none for a dropped section's).  The
   model takes archive members as seld's lib.rs says (in passes over
   the names still undefined, a member only for a name none taken so
   far in the pass defines) and keeps what gc.rs does (every section of
   a command-line object and every section a pattern names, then what
   KEEP, the entry and a kept section's relocations reach); a kept
   section no rule places is an orphan.  Each case also links a few probes,
   variants that must fail or that change one thing: a memory shrunk
   below what it holds, a rule dropped, an output section's qualifier
   or memory changed, an unknown script function, an undefined or
   self-referring constant, a division by zero, `.` between input
   sections; seld must refuse exactly the ones the model refuses.
2. No two placed sections of the image may share a byte, and each lies
   in its memory.  The same inputs linked again must give the same bytes.
3. Each code section holds functions that read their data by direct and
   indirect addressing (words, bytes and shorts), load symbol addresses
   and script constants, call each other by direct, register-indirect and
   data-pointer calls across memories and code widths, and run a loop;
   each function hashes what it sees, and the C driver prints each hash
   and returns their sum.  selsim must print the model's hashes, also
   with the objects linked in the reverse order.
4. The same image on the board must print them too (not with --sim).
5. postlink.py must find the image to hold exactly what the objects
   hold, every relocation computed again, word-addressed data too, and
   each gap of a fuzz output section its FILL value in every unit as
   the unit is read (a VISA parcel its low 16 bits, a 48-bit code word
   its low bits, a byte its low eight, a normal word its top 32 bits).
6. Half the cases link through the description written again with the
   preprocessor's directives (ppgen.py: included files, #if over every
   operator, #ifdef, macros, pasting, continued lines, comments), which
   must change nothing: seld's preprocessed text (-save-temps) must
   hold the tokens the host's cpp makes of the plain description.  Each
   case also links a misuse of the directives and a token no construct
   takes, which seld must refuse, and two broken descriptions (each
   rule broken, and -e, which seld does not take), each refused with
   its message.
7. seldump's dump of the image must show its headers, sections,
   symbols and strings as dumpchk.py reads them from the image.

-s seeds case 0 (random unless given, always printed); case i uses
SEED+i.  --forever keeps going, one line per case to LOG (default
build/link_fuzz.log): time, seed, verdict and, for a failure, why.  The
verdicts: PASS, REFUSED (seld refused, as the model said it must),
MAPDIFF, SYMDIFF (the image's symbol table), POSTLINK, DUMP, BADREFUSAL (seld refused what the model links, or linked what
it must refuse), PANIC, OVERLAP, NONDET, SIMFAIL, BOARDFAIL, PPDIFF
(seld's preprocessor made other tokens than the host's cpp), BUILDFAIL
(the generated inputs did not assemble or compile, or the host's cpp
disagrees with the generator: a fuzzer bug).
--keep DIR keeps each case's files in DIR/sSEED; --tmp DIR puts the
work directories there.  $SELD, if set, is the seld under test; $BOARD
as for board.py.
"""

import argparse
import copy
import itertools
import os
import random
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time
from pathlib import Path
import scratch
import dumpchk
import postlink
import ppgen

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
BAUD_DIV = os.environ.get("BAUD_DIV", "928")
LDF = ROOT / "libsel" / "link.ldf"
SELD = Path(os.environ.get("SELD", REL / "seld"))
from run import ARCHIVE  # the harness archive, as the corpus links it
SELCC_FLAGS = ["-proc", PROC, "-char-size-8", f"-DBOARD_BAUD_DIV={BAUD_DIV}U", f"-I{HERE}",
               f"-I{ROOT / 'libsel' / 'include'}"]
MASK = 0xFFFFFFFF
TIMEOUT = 300

# ---------------------------------------------------------------------------
# Address spaces (Programming Reference, the data sheet's memory maps)
# ---------------------------------------------------------------------------

# The areas the fuzz memories take, in bytes, end exclusive: the tops of
# L1 blocks 1-3 and part of L2.  The harness keeps the rest (HARNESS_END).
AREAS = {"b1": (0x2D8000, 0x2EC000), "b2": (0x310000, 0x320000),
         "b3": (0x390000, 0x3A0000), "l2": (0x20080000, 0x200FA000)}
# libsel's memories as the harness keeps them: their new END.
HARNESS_END = {"mem_l1_block1": 0x2D7FFF, "mem_l1_block2": 0x30FFFF,
               "mem_l1_block3": 0x38FFFF, "mem_l2": 0x2007FFFF}
L2_BYTE = 0x20000000


def block_base(b):
    """The byte address of the L1 block or L2 holding byte b."""
    return L2_BYTE if b >= L2_BYTE else b & ~0x3FFFF


def w48_base(b):
    """The 48-bit word address of the start of b's block (L1: its
    normal-word base, L2: 0x005C0000)."""
    return 0x5C0000 if b >= L2_BYTE else block_base(b) // 4


def unit_to_byte(width, a, _hint=None):
    """The byte address unit a of a memory of `width` names."""
    if width == 8:
        return a
    if width == 16:
        return a * 2
    if width == 32:
        return L2_BYTE + (a - 0x08000000) * 4 if a >= 0x08000000 else a * 4
    if width == 48:
        if a >= 0x5C0000:
            return L2_BYTE + (a - 0x5C0000) * 6
        base = a & ~0xFFFF
        return base * 4 + (a - base) * 6
    raise ValueError(width)


def byte_to_unit(width, b):
    """The unit address of byte b (on a unit boundary) in a memory of `width`."""
    if width == 8:
        return b
    if width == 16:
        return b // 2
    if width == 32:
        return (b - L2_BYTE) // 4 + 0x08000000 if b >= L2_BYTE else b // 4
    if width == 48:
        return w48_base(b) + (b - block_base(b)) // 6
    raise ValueError(width)


def unit_bytes(width):
    return {8: 1, 16: 2, 32: 4, 48: 6}[width]


def sw_addr(b):
    """The VISA (short-word) address code at byte b executes at: half the
    byte address in L1, L2's from 0x00B80000."""
    return 0xB80000 + (b - L2_BYTE) // 2 if b >= L2_BYTE else b // 2


def nw_of_byte(b):
    """The normal-word address of byte b."""
    return byte_to_unit(32, b)


# ---------------------------------------------------------------------------
# The case
# ---------------------------------------------------------------------------

class Mem:
    def __init__(self, name, width, area, blo, bhi):
        self.name, self.width, self.area = name, width, area
        self.blo, self.bhi = blo, bhi                       # bytes, end exclusive
        self.start = byte_to_unit(width, blo)
        self.end = byte_to_unit(width, bhi) - 1

    def units(self):
        return self.end - self.start + 1


class Sec:
    """An input section: kind sw (VISA code), nw (48-bit code), bd (byte
    data) or wd (normal-word data)."""
    def __init__(self, obj, name, kind):
        self.obj, self.name, self.kind = obj, name, kind
        self.lines = []          # assembly
        self.labels = []         # (label, spelling-group or None)
        self.align = 1           # its `.ALIGN`, in its own address units
        self.cold = False        # no rule names it (gen_cold)
        self.refs = []           # its references to the groups, if cold


class Def:
    """A definition of a global symbol: in object obj, section sec, the
    label `name` (one spelling), weak or not; what it gives: a routine's
    value or a data word's."""
    def __init__(self, obj, sec, name, weak, what, value):
        self.obj, self.sec, self.name, self.weak, self.what, self.value = obj, sec, name, weak, what, value


class Rule:
    def __init__(self, name, qual, mem):
        self.name, self.qual, self.mem = name, qual, mem
        self.align = None
        self.specs = []          # (objects, [section patterns])
        self.head = []           # script assignments before the inputs
        self.tail = []           # and after
        self.reserve = None
        self.fill = None


class Case:
    pass


def spellings(base):
    """The three spellings of one C name: the compiler's, the assembler's
    and the plain one."""
    return {"c": base + ".", "a": "_" + base, "p": base}


QUALS = {"sw": ["SW"], "nw": ["PM"], "bd": ["BW", "DM", None], "wd": ["DM", "BW", None]}


def gen_mems(r, c):
    """Fuzz memories in each area: one to three each, at random places."""
    mems = []
    for area, (lo, hi) in AREAS.items():
        n = r.choice([0, 1, 1, 2, 2, 3])
        cuts = sorted(r.sample(range(lo // 64 + 1, hi // 64), 2 * n))
        for k in range(n):
            width = r.choice([8, 8, 8, 48, 48, 32, 16])
            blo, bhi = cuts[2 * k] * 64, cuts[2 * k + 1] * 64
            # A small memory now and then, so that sections reach its end.
            if r.random() < 0.6:
                bhi = min(bhi, blo + r.choice([0x60, 0xC0, 0x180, 0x300, 0x600, 0x1000]))
            u = unit_bytes(width)
            blo = blo - (blo - block_base(blo)) % u + (u if (blo - block_base(blo)) % u else 0)
            bhi = bhi - (bhi - block_base(blo)) % u
            if width == 48 and area == "l2" and r.random() < 0.5:
                width = 8
            if width == 8 and r.random() < 0.2:
                blo += r.choice([1, 2, 3])
            if bhi - blo < 6 * u:
                continue
            mems.append(Mem(f"mem_fz{len(mems)}", width, area, blo, bhi))
    if not mems:
        mems.append(Mem("mem_fz0", 8, "l2", 0x20080000, 0x20080400))
    return mems


def kinds_for(width):
    """The section kinds a memory of `width` takes: what seld's rules allow
    (byte data in byte memory only, words in byte or 32-bit memory, code
    where its instructions are)."""
    return {8: ["sw", "bd", "wd"], 48: ["nw"], 32: ["wd"], 16: ["sw"]}[width]


def generate(seed, args):
    r = random.Random(seed)
    c = Case()
    c.seed = seed
    c.mems = gen_mems(r, c)
    nobj = r.choice([1, 2, 2, 3, 3, 4])
    c.objs = [f"fz{k}.doj" for k in range(nobj)]
    c.secs = []
    # Sections: each kind some memory takes, a few of each.
    have = sorted({k for m in c.mems for k in kinds_for(m.width)})
    for o in range(nobj):
        for k in have:
            for _ in range(r.choice([0, 1, 1, 2])):
                c.secs.append(Sec(o, f"fz{k}{len(c.secs)}", k))
    # At least one code section for the entries.
    code = [s for s in c.secs if s.kind in ("sw", "nw")]
    if not code:
        k = "sw" if "sw" in have else "nw" if "nw" in have else None
        if k is None:
            k = "sw"
            c.mems.append(Mem(f"mem_fz{len(c.mems)}", 8, "b2", 0x31F000, 0x320000))
        c.secs.append(Sec(0, f"fz{k}{len(c.secs)}", k))
    gen_symbols(r, c)
    # The link's other inputs, drawn apart so that a seed's other draws
    # stay what they were: a C object, objects put in an archive,
    # sections nothing names, KEEP, FILL values.
    rx = random.Random(f"ext:{seed}")
    gen_cobj(rx, c)
    gen_archive(rx, c)
    gen_rules(r, c)
    gen_cold(rx, c)
    gen_script(r, c)
    gen_entries(r, c)
    gen_centries(rx, c)
    gen_sizes(r, c)
    gen_keep_fill(rx, c)
    c.order = list(range(nobj))
    r.shuffle(c.order)
    if c.cobj is not None:
        c.order.insert(rx.randrange(len(c.order) + 1), c.cobj)
    c.cmd = [o for o in c.order if o not in c.in_lib]
    c.lib = [o for o in c.order if o in c.in_lib]
    rx.shuffle(c.lib)
    # Some sections ask for an alignment; drawn apart, so that a seed's
    # other draws stay what they were.
    ra = random.Random(seed ^ 0x5EC7A11)
    for s in c.secs:
        if ra.random() < 0.3 and s.obj != c.cobj:
            s.align = ra.choice([2, 4, 8, 16])
    return c


LIB = "fzlib.a"


def gen_cobj(rx, c):
    """Now and then a C object, fzc.doj, compiled by selcc: some byte
    data words of the groups (the compiler's spelling, strong: selcc has
    no weak definitions) in fuzz sections by `#pragma section`, and later
    functions of its own that read the groups (gen_centries)."""
    c.cobj = None
    c.centries = []
    if "bd" not in {s.kind for s in c.secs} or rx.random() >= 0.35:
        return
    c.cobj = len(c.objs)
    c.objs.append("fzc.doj")
    csecs = [Sec(c.cobj, f"fzbd{len(c.secs) + i}", "bd") for i in range(rx.choice([1, 1, 2]))]
    for base, what, defs, kind in c.groups:
        for d in defs:
            if what == "word" and kind == "bd" and not d.weak and rx.random() < 0.5 \
                    and not any(x.obj == c.cobj for x in defs):
                d.obj, d.sec, d.name = c.cobj, rx.choice(csecs), base + "." 
    c.secs += [s for s in csecs if any(d.sec is s for d in c.defs)]


def gen_archive(rx, c):
    """Half the cases put some objects in an archive, fzlib.a, given
    after the command line's objects: each member is linked only when
    it defines a name the link still needs."""
    c.in_lib = set()
    if rx.random() < 0.5:
        objs = list(range(len(c.objs)))
        c.in_lib = {o for o in objs if rx.random() < 0.5} or {rx.choice(objs)}
    c.lib_by_file = rx.random() < 0.8     # file specs name the archive, else the member


def gen_symbols(r, c):
    """Global symbols: routines in code, words in data, each a base name
    with one or more definitions."""
    c.defs = []        # every Def
    c.groups = []      # (base, what, [Def])
    c.locals = []      # (sec, label, what, value): local data and routines
    vals = set()

    def fresh():
        while True:
            v = r.getrandbits(32)
            if v not in vals and v >> 16 not in (0, 0xFFFF):
                vals.add(v)
                return v

    by_kind = {}
    for s in c.secs:
        by_kind.setdefault(s.kind, []).append(s)
    nobj = len(c.objs)
    for g in range(r.randint(3, 10)):
        kinds = [k for k in by_kind]
        k = r.choice(kinds)
        what = "fn" if k in ("sw", "nw") else "word"
        base = f"fzg{g}"
        sp = spellings(base)
        shape = r.choice(["one", "one", "one", "weakstrong", "weakweak", "twospell", "weakspell", "twoweak3"])
        defs = []

        def add(name, weak):
            # A definition in a section of the group's kind, any object.
            s = r.choice(by_kind[k])
            d = Def(s.obj, s, name, weak, what, fresh())
            defs.append(d)

        if shape == "one":
            add(sp[r.choice("cap")], r.random() < 0.15)
        elif shape in ("weakstrong", "weakweak", "twoweak3") and nobj > 1:
            name = sp[r.choice("cap")]
            n = 3 if shape == "twoweak3" and nobj > 2 else 2
            objs = r.sample(range(nobj), n)
            for i, o in enumerate(objs):
                ss = [s for s in by_kind[k] if s.obj == o]
                if not ss:
                    continue
                weak = shape == "weakweak" or (shape == "weakstrong" and i > 0) or (shape == "twoweak3" and i != 1)
                defs.append(Def(o, r.choice(ss), name, weak, what, fresh()))
        elif shape == "twospell":
            a, b = r.sample("cap", 2)
            add(sp[a], False)
            add(sp[b], False)
        elif shape == "weakspell":
            a, b = r.sample("cap", 2)
            add(sp[a], True)
            add(sp[b], False)
        if not defs:
            add(sp["c"], False)
        c.groups.append((base, what, defs, k))
        c.defs += defs
    # A data word with a pointer to each group now and then.
    # Local (file-scope) data and routines.
    for s in c.secs:
        for i in range(r.randint(0, 3)):
            what = "fn" if s.kind in ("sw", "nw") else "word"
            c.locals.append((s, f"fzl_{s.name}_{i}", what, fresh()))
    c.fresh = fresh


def gen_rules(r, c):
    """Output sections: for each memory one to three, each taking some of
    the sections of a kind it allows; a section is often named again by a
    later rule in another memory of its kind, for what does not fit."""
    c.rules = []
    rules = []
    for m in c.mems:
        for _ in range(r.choice([1, 1, 2, 3])):
            k = r.choice(kinds_for(m.width))
            q = r.choice(QUALS[k])
            if k in ("bd", "wd") and r.random() < 0.15:
                q = r.choice(["NO_INIT", "ZERO_INIT"])
            ru = Rule(f"fzo{len(rules)}", q, m)
            ru.kind = k
            if r.random() < 0.7:
                ru.align = r.choice([1, 2, 4, 8, 16])
            rules.append(ru)
    r.shuffle(rules)
    for i, ru in enumerate(rules):
        ru.name = f"fzo{i}"
    # Each section: the rules of its kind that name it, in rule order.
    for s in c.secs:
        mine = [ru for ru in rules if ru.kind == s.kind and (ru.qual not in ("NO_INIT", "ZERO_INIT") or not s_has_read(s))]
        if not mine:
            continue
        n = min(len(mine), r.choice([1, 1, 2, 2, 3]))
        for ru in r.sample(mine, n):
            ru.wanted = getattr(ru, "wanted", []) + [s]
    for ru in rules:
        secs = getattr(ru, "wanted", [])
        # Group into INPUT_SECTIONS lines: by $OBJECTS, by file, or a
        # wildcard on the kind's prefix.
        style = r.choice(["objects", "objects", "file", "wild", "mixed"])
        if style == "wild" and secs:
            ru.specs.append(("$OBJECTS", [f"fz{ru.kind}*"]))
            ru.wild = True
        elif style == "file":
            for o in sorted({s.obj for s in secs}):
                ru.specs.append((obj_ref(c, o), [s.name for s in secs if s.obj == o]))
        else:
            # The keys drawn in name order: a set's order changes from
            # one run to the next (string hashing), and a seed must give
            # the same case every time.
            names = sorted({s.name for s in secs})
            names.sort(key=lambda n: r.random())
            while names:
                k = r.randint(1, len(names))
                ru.specs.append(("$OBJECTS", names[:k]))
                names = names[k:]
        c.rules.append(ru)
    # Sections no rule names: a last rule of their kind in a memory that
    # takes them, so most links succeed (a section no rule names is an
    # orphan, which seld must refuse; now and then one stays so).
    for s in c.secs:
        if any(name_matches(ru, s, c) for ru in c.rules) or r.random() < 0.03:
            continue
        ms = [m for m in c.mems if s.kind in kinds_for(m.width)]
        if not ms:
            continue
        m = r.choice(ms)
        ru = Rule(f"fzo{len(c.rules)}", r.choice(QUALS[s.kind]), m)
        ru.kind = s.kind
        ru.specs.append(("$OBJECTS", [s.name]))
        c.rules.append(ru)


def gen_sizes(r, c):
    """Padding for each section: a share of the memory its first rule
    names, from a sliver to more than all of it."""
    for s in c.secs:
        rus = [ru for ru in c.rules if name_matches(ru, s, c)]
        if not rus or r.random() < 0.3:
            s.pad = r.choice([0, 0, 1, 3])
            continue
        m = rus[0].mem
        share = sum(1 for x in c.secs if any(ru.mem is m and name_matches(ru, x, c) for ru in c.rules))
        frac = r.choice([0.01, 0.05, 0.1, 0.2, 0.3, 0.45, 0.7, 0.95, 1.0, 1.1])
        b = int((m.bhi - m.blo) * frac / max(1, share))
        s.pad = min(b // {"bd": 4, "wd": 4, "sw": 2, "nw": 6}[s.kind], 3000)


def gen_cold(rx, c):
    """Sections of archive members that no rule names, each with a
    symbol of its own (fzqN) and references to the groups: seld's
    collector (gc.rs) drops such a section unless something the link
    keeps reaches it (an entry's reference, KEEP), and one it keeps and
    no rule places is an orphan.  Their references still pull members."""
    c.cold_groups = []
    kinds = sorted({k for m in c.mems for k in kinds_for(m.width)})
    for o in sorted(c.in_lib):
        if o == c.cobj or rx.random() >= 0.6:
            continue
        for _ in range(rx.choice([1, 1, 2])):
            k = rx.choice(kinds)
            sec = Sec(o, f"fzcold{k}{len(c.secs)}", k)
            sec.cold = True
            for _ in range(rx.choice([0, 1, 1, 2])):
                if c.groups:
                    base, what, _, _ = rx.choice(c.groups)
                    sec.refs.append((("g", base, spellings(base)[rx.choice("cap")]), what))
            c.secs.append(sec)
            base = f"fzq{len(c.cold_groups)}"
            what = "fn" if k in ("sw", "nw") else "word"
            d = Def(o, sec, spellings(base)[rx.choice("cap")], rx.random() < 0.3, what, c.fresh())
            c.defs.append(d)
            c.cold_groups.append((base, what, [d], k))


def gen_centries(rx, c):
    """The C object's functions, fz_cK: each hashes the words of some
    groups it reads by the C name (the compiler's spelling binds to the
    others), their bytes through a char pointer, their addresses, as
    the assembly entries do; now and then an entry reads a word of a
    section nothing names, which then must stay."""
    if c.cobj is None:
        return
    words = [g for g in c.groups if g[1] == "word"]
    for k in range(rx.randint(1, 3)):
        ops = []
        for _ in range(rx.randint(1, 6)):
            if not words or rx.random() < 0.15:
                ops.append(("num", c.fresh()))
                continue
            base, what, defs, kind = rx.choice(words)
            tgt = ("g", base, base + ".")
            op = rx.choice(["read", "read", "addr"] + (["byte", "sbyte"] if kind == "bd" else []))
            ops.append((op, tgt, rx.randrange(4)))
        c.centries.append((f"fz_c{k}", ops))
    for base, what, defs, kind in c.cold_groups:
        if rx.random() < 0.1 and c.entries:
            ei = rx.randrange(len(c.entries))
            op = ("call" if what == "fn" else "read", ("g", base, spellings(base)[rx.choice("cap")]))
            c.entries[ei][2].append(op)


def gen_keep_fill(rx, c):
    """KEEP's names (a section nothing names, a group, a script
    constant, a name nothing defines) and each output section's FILL."""
    pool = ["fz_nosuch"] + [n for n, _, _ in c.consts]
    for base, _, _, _ in c.cold_groups + c.groups:
        pool += list(spellings(base).values())
    c.keeps = rx.sample(pool, min(len(pool), rx.randint(1, 3))) if rx.random() < 0.4 else []
    for ru in c.rules:
        ru.fill = rx.choice([None, None, 1, 0, 0xFFFFFFFF, rx.getrandbits(32), rx.getrandbits(16),
                             rx.getrandbits(8)])


def s_has_read(s):
    return s.kind in ("bd", "wd")


def obj_ref(c, o):
    """How a file spec names object o: an archive member by its
    archive (now and then by its own name, which names no input)."""
    return LIB if o in c.in_lib and c.lib_by_file else c.objs[o]


def spec_takes(objs, c, o):
    """Whether INPUT_SECTIONS' object list `objs` takes object o: $OBJECTS
    every input, a file name an object given by it, an archive's name
    every member of it (seld's layout.rs, object_matches)."""
    return objs == "$OBJECTS" or objs == (LIB if o in c.in_lib else c.objs[o])


def name_matches(ru, s, c):
    for objs, pats in ru.specs:
        if not spec_takes(objs, c, s.obj):
            continue
        for p in pats:
            if p == s.name or (p.endswith("*") and s.name.startswith(p[:-1])):
                return True
    return False


# Script constants: an expression tree, printed with C's precedence.
PREC = {"|": 1, "^": 2, "&": 3, "<<": 4, ">>": 4, "+": 5, "-": 5, "*": 6, "/": 6, "%": 6}


def gen_script(r, c):
    c.consts = []      # (name, tree, where): where is "top", or (rule, "head"/"tail")
    names = [f"fzk{i}" if r.random() < 0.7 else f"fzk.a{i}." if r.random() < 0.5 else f"fz.k{i}"
             for i in range(r.randint(1, 6))]

    def tree(depth, k):
        x = r.random()
        if depth <= 0 or x < 0.3:
            y = r.random()
            if y < 0.5:
                return ("num", r.choice([0, 1, 2, 3, 4, 7, 8, 16, 31, 32, 0xFF, 0x1000, r.getrandbits(32), r.getrandbits(12)]))
            if y < 0.65 and k > 0:
                return ("ref", names[r.randrange(k)])
            if y < 0.85:
                m = r.choice(c.mems)
                return ("fn", r.choice(["MEMORY_START", "MEMORY_END", "MEMSIZE"]), m.name)
            ru = r.choice(c.rules) if c.rules else None
            if ru is None:
                return ("num", 5)
            return ("fn", r.choice(["SECTION_START", "SECTION_LENGTH"]), ru.name)
        if x < 0.4:
            return ("un", r.choice("-~"), tree(depth - 1, k))
        op = r.choice(list(PREC))
        rhs = tree(depth - 1, k)
        if op in "/%":
            rhs = ("num", r.choice([1, 2, 3, 5, 8, 0x100]))
        return ("bin", op, tree(depth - 1, k), rhs)

    for i, n in enumerate(names):
        t = tree(r.randint(0, 3), i)
        where = "top"
        if c.rules and r.random() < 0.5:
            ru = r.choice(c.rules)
            side = r.choice(["head", "tail"])
            where = (ru, side)
            if r.random() < 0.5:
                t = ("bin", r.choice(["+", "-"]), ("dot",), t) if r.random() < 0.5 else ("dot",)
        c.consts.append((n, t, where))
    # Out of order now and then: the evaluator takes them in any order.
    if r.random() < 0.3:
        r.shuffle(c.consts)


def show(t, r, parent=0, right=False):
    """t printed: parentheses where C's precedence needs them, and now and
    then where it does not."""
    kind = t[0]
    if kind == "num":
        v = t[1]
        return f"0x{v:x}" if r.random() < 0.6 else str(v)
    if kind == "ref":
        return t[1]
    if kind == "dot":
        return "."
    if kind == "fn":
        return f"{t[1]}({t[2]})"
    if kind == "self":
        return t[1]
    if kind == "un":
        inner = show(t[2], r, 7)
        return f"{t[1]}{inner}"
    p = PREC[t[1]]
    s = f"{show(t[2], r, p)} {t[1]} {show(t[3], r, p, True)}"
    if p < parent or (p == parent and right) or r.random() < 0.15:
        s = f"({s})"
    return s


def gen_entries(r, c):
    """The entry functions (C-callable, in code sections) and what each
    does: a list of ops, each giving a value the function hashes."""
    code = [s for s in c.secs if s.kind in ("sw", "nw") and not s.cold]
    c.entries = []
    c.op_extra = {}
    for k in range(r.randint(1, 4)):
        s = r.choice(code)
        datas = [x for x in c.secs if x.obj == s.obj and x.kind in ("bd", "wd") and not x.cold]
        # What it may name: every global group, its own object's locals.
        tg = [("g", g[0], g[1], g[3]) for g in c.groups]
        tl = [("l", x.name, l, w, x.kind) for x, l, w, v in c.locals if x.obj == s.obj]
        ops = []
        for oi in range(r.randint(2, 10)):
            x = r.random()
            if x < 0.6 and (tg or tl):
                if tg and (not tl or r.random() < 0.7):
                    _, base, what, kind = r.choice(tg)
                    tgt = ("g", base, spellings(base)[r.choice("cap")])
                else:
                    _, sname, l, what, kind = r.choice(tl)
                    tgt = ("l", sname, l)
                if what == "fn":
                    op = r.choice(["call", "call", "icall", "pcall", "addr"])
                else:
                    op = r.choice(["read", "read", "addr", "readptr"] + (["byte", "short"] if kind == "bd" else []))
                if op in ("pcall", "readptr") and not datas:
                    op = "call" if what == "fn" else "read"
                if op == "byte":
                    c.op_extra[(k, oi)] = (r.randrange(4), r.choice(["BW", "BWSE"]))
                elif op == "short":
                    c.op_extra[(k, oi)] = (2 * r.randrange(2), r.choice(["SW", "SWSE"]))
                ops.append((op, tgt))
            elif x < 0.72 and c.consts:
                n = r.choice(c.consts)[0]
                ops.append(("const", n if r.random() < 0.8 or n.endswith(".") else n + "."))
            elif x < 0.86:
                ops.append(("loop", r.randint(1, 9)))
            else:
                ops.append(("cond", r.getrandbits(1)))
        c.entries.append((s, f"fz_e{k}", ops))


# ---------------------------------------------------------------------------
# Emission: the objects' assembly, the description, the C driver
# ---------------------------------------------------------------------------

def plan_bodies(r, c):
    """Each section's statements: its definitions, its pointer words, its
    padding; each entry's code.  Fills sec.lines and c.ops_resolved."""
    for s in c.secs:
        s.lines = []
    # Definitions of the groups.
    items = {s.name: [] for s in c.secs}
    for d in c.defs:
        items[d.sec.name].append(("def", d))
    for s, l, w, v in c.locals:
        items[s.name].append(("local", l, w, v))
    for s in c.secs:
        for tgt, what in s.refs:
            items[s.name].append(("cref", tgt, what))
    # Pointer words the entries read: in a data section of the entry's
    # object (local targets are the object's own).
    c.ptr_words = {}
    for ei, (s, name, ops) in enumerate(c.entries):
        datas = [x for x in c.secs if x.obj == s.obj and x.kind in ("bd", "wd") and not x.cold]
        for oi, op in enumerate(ops):
            if op[0] in ("readptr", "pcall") and datas:
                ds = r.choice(datas)
                lab = f"fzp_{ei}_{oi}"
                items[ds.name].append(("ptr", lab, op[1]))
                c.ptr_words[(ei, oi)] = (ds, lab)
    for s in c.secs:
        r.shuffle(items[s.name])
        s.items = items[s.name]
    # Entries go in their sections too.
    for ei, (s, name, ops) in enumerate(c.entries):
        s.items.insert(r.randrange(len(s.items) + 1), ("entry", ei))


def asm_ref(c, s, tgt):
    """How object s.obj names target tgt."""
    if tgt[0] == "g":
        return tgt[2]
    return tgt[2]


def emit_objects(r, c, d):
    """The objects' sources, fz<k>.s, in d; returns {obj: text}."""
    texts = {}
    for o in range(len(c.objs)):
        if o == c.cobj:
            continue
        defined = set()
        weak = set()
        for dd in c.defs:
            if dd.obj == o:
                defined.add(dd.name)
                if dd.weak:
                    weak.add(dd.name)
        used = set()
        body = []
        for s in [x for x in c.secs if x.obj == o]:
            q = {"sw": "/SW", "nw": "/PM/NW", "bd": "/DM", "wd": "/DM/NW"}[s.kind]
            body.append(f".SECTION{q} {s.name};")
            if s.align > 1:
                body.append(f".ALIGN {s.align};")
            for it in s.items:
                body += emit_item(r, c, s, it, used)
            body += pad_lines(s)
        ext = sorted(n for n in used if n not in defined)
        head = []
        if ext:
            head.append(".EXTERN " + ", ".join(ext) + ";")
        glob = sorted(defined - weak) + [f"fz_e{ei}." for ei, (s, _, _) in enumerate(c.entries) if s.obj == o]
        if glob:
            head.append(".GLOBAL " + ", ".join(glob) + ";")
        if weak:
            head.append(".WEAK " + ", ".join(sorted(weak)) + ";")
        texts[o] = "\n".join(head + body) + "\n"
        (d / f"fz{o}.s").write_text(texts[o])
    return texts


CREF = itertools.count()


def emit_item(r, c, s, it, used):
    k = it[0]
    code = s.kind in ("sw", "nw")
    if k == "def":
        dd = it[1]
        return routine(r, dd.name, dd.value) if code else [f".VAR {dd.name} = 0x{dd.value:08x};"]
    if k == "local":
        _, l, w, v = it
        return routine(r, l, v) if code else [f".VAR {l} = 0x{v:08x};"]
    if k == "ptr":
        _, lab, tgt = it
        n = tgt[2]
        if tgt[0] == "g":
            used.add(n)
        return [f".VAR {lab} = {n};"]
    if k == "entry":
        return entry_code(r, c, it[1], used)
    if k == "cref":
        _, tgt, what = it
        used.add(tgt[2])
        if not code:
            return [f".VAR fzr_{s.name}_{next(CREF)} = {tgt[2]};"]
        return [f"CALL {tgt[2]};" if what == "fn" else f"R1 = DM({tgt[2]});"]
    raise ValueError(k)


def routine(r, name, value):
    if r.random() < 0.5:
        return [f"{name}:", f"R1 = 0x{value:08x};", "RTS;"]
    return [f"{name}:", "RTS (DB);", f"R1 = 0x{value:08x};", "NOP;"]


def entry_code(r, c, ei, used):
    s, name, ops = c.entries[ei]
    L = [f"fz_e{ei}.:", "R0 = 0;"]
    for oi, op in enumerate(ops):
        kind, arg = op
        if kind in ("read", "addr", "byte", "short", "call", "icall") and arg[0] == "g":
            used.add(arg[2])
        n = arg[2] if isinstance(arg, tuple) else None
        lab = f"fzx_{ei}_{oi}"
        if kind == "read":
            L.append(f"R1 = DM({n});")
        elif kind == "addr":
            L.append(f"R1 = {n};")
        elif kind == "byte":
            k = op_extra(c, ei, oi)
            L.append(f"R1 = DM({n} + {k[0]})({k[1]});")
        elif kind == "short":
            k = op_extra(c, ei, oi)
            L.append(f"R1 = DM({n} + {k[0]})({k[1]});")
        elif kind == "call":
            L.append(f"CALL {n};")
        elif kind == "icall":
            L += [f"I12 = {n};", "CALL (M13, I12);"]
        elif kind == "readptr":
            ds, p = c.ptr_words[(ei, oi)]
            L += [f"I4 = DM({p});", "R1 = DM(I4, M5);"]
        elif kind == "pcall":
            ds, p = c.ptr_words[(ei, oi)]
            L += [f"I12 = DM({p});", "CALL (M13, I12);"]
        elif kind == "const":
            used.add(arg)
            L.append(f"R1 = {arg};")
        elif kind == "loop":
            L += ["R1 = 0;", f"R8 = {arg * 7 + 1};", "R12 = 3;",
                  f"LCNTR = {arg}, DO {lab} UNTIL LCE;", "R1 = R1 + R8;", "R8 = R8 + R12;",
                  f"{lab}: R1 = ROT R1 BY 3;"]
        elif kind == "cond":
            L += [f"R8 = {arg};", "R8 = PASS R8;", "R1 = 0x111;", f"IF NE JUMP {lab};",
                  "R1 = 0x222;", f"{lab}: NOP;"]
        L += ["R0 = ROT R0 BY 5;", "R0 = R0 XOR R1;"]
    # RFRAME has VISA's 16-bit form only: 48-bit code does its two moves.
    if s.kind == "sw":
        L += ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "RFRAME;", "NOP;"]
    else:
        L += ["I12 = DM(M7, I6);", "JUMP (M14, I12) (DB);", "I7 = I6;", "I6 = DM(0, I6);"]
    return L


def emit_c(c):
    """The C object's source: its data words, each put in its fuzz
    section by `#pragma section`, and its functions."""
    L = ["/* link_fuzz's C object */"]
    ext = sorted({op[1][1] for _, ops in c.centries for op in ops if op[0] != "num"})
    L += [f"extern unsigned {b};" for b in ext]
    for s in c.secs:
        for it in getattr(s, "items", []) if s.obj == c.cobj else []:
            if it[0] == "def":
                d = it[1]
                L += [f"#pragma section(\"{s.name}\")", f"unsigned {d.name[:-1]} = 0x{d.value:08x}u;"]
    for name, ops in c.centries:
        L += [f"unsigned {name}(void)", "{", "   unsigned h = 0, v;"]
        for op in ops:
            kind = op[0]
            if kind == "num":
                L.append(f"   v = 0x{op[1]:08x}u;")
            else:
                b, k = op[1][1], op[2]
                L.append({"read": f"   v = {b};", "addr": f"   v = (unsigned)&{b};",
                          "byte": f"   v = ((volatile unsigned char *)&{b})[{k}];",
                          "sbyte": f"   v = (unsigned)((volatile signed char *)&{b})[{k}];"}[kind])
            L.append("   h = (h << 5 | h >> 27) ^ v;")
        L += ["   return h;", "}"]
    return "\n".join(L) + "\n"


def op_extra(c, ei, oi):
    return c.op_extra[(ei, oi)]


def pad_lines(s):
    """Padding that brings the section to about the size the generator
    drew for it."""
    n = getattr(s, "pad", 0)
    if not n:
        return []
    if s.kind in ("bd", "wd"):
        return [f".VAR fzpad_{s.name}[{n}];"]
    return ["NOP;"] * n


def emit_ldf(r, c):
    """libsel's description with the harness's memories cut down, the fuzz
    memories, their output sections and the script constants."""
    s = LDF.read_text()
    for name, end in HARNESS_END.items():
        s, n = re.subn(rf"({name}\s*\{{[^}}]*END\()0x[0-9a-fA-F]+", rf"\g<1>0x{end:08x}", s)
        assert n == 1, name
    mem = "".join(f"   {m.name} {{ TYPE({'PM' if m.width == 48 else 'BW'} RAM) START(0x{m.start:08x}) "
                  f"END(0x{m.end:08x}) WIDTH({m.width}) }}\n" for m in c.mems)
    i = s.index("MEMORY")
    j = s.index("\n}\n", i)
    s = s[:j + 1] + mem + s[j + 1:]
    top = [f"{n} = {show(t, r)};" for n, t, w in c.consts if w == "top"]
    at_top = r.random() < 0.5
    rules = []
    for ru in c.rules:
        q = f" {ru.qual}" if ru.qual else ""
        L = [f"      {ru.name}{q}", "      {"]
        L += [f"         {n} = {show(t, r)};" for n, t, w in c.consts if w == (ru, "head")]
        if ru.align:
            L.append(f"         INPUT_SECTION_ALIGN({ru.align})")
        if ru.fill is not None:
            L.append(f"         FILL({ru.fill:#x})" if r.random() < 0.7 else f"         FILL({ru.fill})")
        for i, (objs, pats) in enumerate(ru.specs):
            L.append(f"         INPUT_SECTIONS( {objs}({' '.join(pats)}) )")
            if i == 0 and len(ru.specs) > 1:
                L += [f"         {n} = {show(t, r)};" for n, t, w in c.consts if w == (ru, "mid")]
        L += [f"         {n} = {show(t, r)};" for n, t, w in c.consts if w == (ru, "tail")]
        L += [f"      }} > {ru.mem.name}", ""]
        rules += L
    body = "\n".join(rules)
    if not at_top:
        body = "\n".join("      " + x for x in top) + "\n" + body
    head = "   SECTIONS\n   {\n"
    if r.random() < 0.5:
        k = s.index(head) + len(head)
    else:
        k = s.rindex("\n   }\n}")
        body = "\n" + body
    s = s[:k] + body + "\n" + s[k:]
    if at_top and top:
        k = s.index("PROCESSOR p0")
        s = s[:k] + "\n".join(top) + "\n\n" + s[k:]
    if c.keeps:
        k = s.index("\n", s.index("OUTPUT(", s.index("PROCESSOR p0"))) + 1
        s = s[:k] + f"   KEEP({', '.join(c.keeps)})\n" + s[k:]
    return s


PROBES = ["shrink", "drop", "qual", "move", "nofn", "undef", "selfref", "div0", "middot"]


def probe_case(r, c, kind):
    """A copy of c changed by one probe; the model says what seld must do
    with it.  None if the case has nothing to change that way."""
    p = copy.copy(c)
    p.mems, p.rules, p.consts = list(c.mems), list(c.rules), list(c.consts)
    if kind == "shrink":
        i = r.randrange(len(p.mems))
        m = copy.copy(p.mems[i])
        m.end = m.start + max(1, (m.end - m.start) // r.choice([2, 4, 16]))
        p.mems[i] = m
        for k, ru in enumerate(p.rules):
            if ru.mem is c.mems[i]:
                nu = copy.copy(ru)
                nu.mem = m
                p.rules[k] = nu
                p.consts = [(n, t, (nu, w[1]) if w != "top" and w[0] is ru else w) for n, t, w in p.consts]
    elif kind == "drop":
        if not p.rules:
            return None
        p.rules.pop(r.randrange(len(p.rules)))
        p.consts = [x for x in p.consts if x[2] == "top" or x[2][0] in p.rules]
    elif kind in ("qual", "move"):
        if not p.rules:
            return None
        k = r.randrange(len(p.rules))
        ru = copy.copy(p.rules[k])
        if kind == "qual":
            ru.qual = r.choice([q for q in ["SW", "PM", "BW", "DM", None] if q != ru.qual])
        else:
            ru.mem = r.choice(p.mems)
        p.rules[k] = ru
        p.consts = [(n, t, (ru, w[1]) if w != "top" and w[0] is c.rules[k] else w) for n, t, w in p.consts]
    elif kind == "nofn":
        arg = r.choice([r.choice(c.mems).name] + [n for n, _, _ in c.consts])
        p.consts.append(("fzk_bad", ("fn", r.choice(["FZ_NOFN", "ALIGN", "SIZEOF"]), arg), "top"))
    elif kind == "undef":
        p.consts.append(("fzk_bad", ("bin", "+", ("ref", "fz_nosuch"), ("num", 1)), "top"))
    elif kind == "selfref":
        p.consts.append(("fzk_bad", ("bin", "+", ("ref", "fzk_bad"), ("num", 1)), "top"))
    elif kind == "div0":
        p.consts.append(("fzk_bad", ("bin", r.choice("/%"), ("num", 7), ("num", 0)), "top"))
    elif kind == "middot":
        rs = [ru for ru in p.rules if len(ru.specs) > 1]
        if not rs:
            return None
        p.consts.append(("fzk_bad", ("dot",), (r.choice(rs), "mid")))
    return p


def entry_names(c):
    """Every entry the driver calls, in order: the assembly ones, then
    the C object's."""
    return [f"fz_e{k}" for k in range(len(c.entries))] + [n for n, _ in c.centries]


def emit_driver(c):
    names = entry_names(c)
    L = ["#include <stdio.h>"] + [f"unsigned {n}(void);" for n in names]
    L += ["int test_main(void)", "{", "   unsigned h = 0, v;"]
    for k, n in enumerate(names):
        L += [f"   v = {n}();", f"   printf(\"f{k} %x\\r\\n\", v);", "   h += v;"]
    L += ["   return (int)h;", "}", ""]
    return "\n".join(L)


# ---------------------------------------------------------------------------
# Objects as selas wrote them
# ---------------------------------------------------------------------------

def read_elf(path):
    """Sections {name: (index, type, flags, size, align)}, symbols
    [(name, value, bind, shndx)] in table order, and the symbols each
    section's relocations name {section index: [symbol index]} of an
    object."""
    b = Path(path).read_bytes()
    shoff, = struct.unpack_from("<I", b, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", b, 0x2E)
    sh = [struct.unpack_from("<IIIIIIIIII", b, shoff + i * shentsize) for i in range(shnum)]

    def cstr(off):
        return b[off:b.index(b"\0", off)].decode()

    stro = sh[shstrndx][4]
    secs = {}
    syms = []
    relas = {}
    for i, (nm, typ, flags, _, off, size, link, info, align, ent) in enumerate(sh):
        secs[cstr(stro + nm)] = (i, typ, flags, size, align)
        if typ == 2:
            so = sh[link][4]
            for k in range(size // 16):
                n, v, sz, inf, oth, nd = struct.unpack_from("<IIIBBH", b, off + 16 * k)
                syms.append((cstr(so + n), v, inf >> 4, nd))
        elif typ == 4:
            for k in range(size // 12):
                _, rinfo, _ = struct.unpack_from("<IIi", b, off + 12 * k)
                if rinfo & 0xFF:
                    relas.setdefault(info, []).append(rinfo >> 8)
    return secs, syms, relas


# ---------------------------------------------------------------------------
# The model of seld's rules
# ---------------------------------------------------------------------------

class Refuse(Exception):
    pass


def name_aliases(name):
    """resolve.rs's documented lookup order of a name's other spellings:
    `foo` and `foo.`, then the assembler's `_foo` and the compiler's
    `foo.` of each other."""
    out = []

    def push(x):
        if x != name and x not in out:
            out.append(x)
    if name.startswith("__builtin_"):
        st = name[len("__builtin_"):]
        push("___" + st)
        push(st)
        for a in name_aliases(st):
            push(a)
    push(name[:-1] if name.endswith(".") else name + ".")
    if name.startswith("_"):
        push(name[1:])
        push(name[1:] + ".")
    else:
        push("_" + name)
        if name.endswith("."):
            push("_" + name[:-1])
    return out


def with_aliases(defs):
    """defs {name: x} with every missing spelling filled: each from the
    definition its own lookup order reaches first, ties in name order."""
    src = {}
    for n in sorted(defs):
        for a in name_aliases(n):
            if a in defs:
                continue
            o = src.get(a)
            order = name_aliases(a)
            rank = lambda m: order.index(m) if m in order else 1 << 30  # noqa: E731
            if o is None or (rank(n), n) < (rank(o), o):
                src[a] = n
    out = dict(defs)
    for a, n in src.items():
        out[a] = defs[n]
    return out


def lookup(table, name):
    if name in table:
        return table[name]
    for a in name_aliases(name):
        if a in table:
            return table[a]
    return None


def stride_of(width):
    return {8: 1, 16: 2, 32: 4, 48: 6}[width]


def object_align(s):
    """The alignment an input section's object must give it, from its
    `.ALIGN`, in the units its symbols count, which seld reads it in: a
    VISA section's parcels, a 48-bit code section's instructions (any
    48-bit word may start one: the Programming Reference's linear program
    flow), byte data's bytes (its `.ALIGN` counts 32-bit words, a long
    word at the least) and word data's words.  Taken from the generator,
    not the object, so that an object aligned in the wrong unit, or more
    than asked, places its section where the model does not."""
    return {"sw": s.align, "nw": s.align, "bd": max(8, 4 * s.align), "wd": s.align}[s.kind]


def footprint(kind, size, align, stride, qual):
    """(units, alignment in units) of an input section, or Refuse: code
    only in code output sections and data only in data ones, VISA code in
    byte or 16-bit memory on a parcel, 48-bit code in 48-bit memory."""
    code = qual in ("SW", "PM")
    if code != (kind in ("sw", "nw")):
        raise Refuse(f"{kind} in a {qual} output section")
    if qual == "SW" and stride > 2:
        raise Refuse(f"VISA code in {stride * 8}-bit memory")
    if qual == "PM" and stride != 6:
        raise Refuse(f"48-bit code in {stride * 8}-bit memory")
    if qual == "SW":
        # A VISA section's alignment counts parcels, two bytes of byte
        # memory or one unit of 16-bit memory, and it starts on one.
        align = max(align, 1) * 2 // stride
    if kind == "wd":
        if code:
            raise Refuse("word data in a code section")
        if stride not in (1, 4, 6):
            raise Refuse(f"word data in {stride * 8}-bit memory")
        words = size // 5
        return words * (4 if stride == 1 else 1), max(1, align) * (4 if stride == 1 else 1)
    if stride != 1 and not code and kind == "bd":
        raise Refuse(f"byte data in {stride * 8}-bit memory")
    # Code in byte memory takes whole 32-bit words; in 16- and 48-bit
    # memory exactly its parcels and words (a 48-bit instruction is one
    # address, Programming Reference, linear program flow).
    b = (size + 3) & ~3 if code and stride == 1 else size
    return -(-b // stride), align


def pull(c, info):
    """The archive members the link takes, in the order it takes them
    (seld's lib.rs and libs.rs): in passes, each over the names the
    objects linked so far refer to by a relocation and nothing defines
    yet under any spelling (script constants count as defined), in
    object and symbol table order; for each not defined by then, the
    first member whose symbol index (its global and weak definitions,
    in member order) holds the name or else its next alias, where that
    first holder is not yet taken.  No member taken in a pass: every
    such name left is unresolved."""
    script = {n for n, _, _ in c.consts}

    def defs(o):
        return {n for n, v, bind, nd in info[o][1] if bind in (1, 2) and nd and n}

    def index(o):
        return [n for n, v, bind, nd in info[o][1]
                if bind in (1, 2) and nd and n and not n.startswith(".") and n not in info[o][0]]
    idx = [(n, m) for m in c.lib for n in index(m)]
    pulled = []
    defined = set().union(*[defs(o) for o in ["drv", *c.cmd_order]])

    def known(n):
        return any(x in defined or x in script for x in [n, *name_aliases(n)])
    while True:
        objs = ["drv", *c.cmd_order, *pulled]
        refd = {info[o][1][k][0] for o in objs for ks in info[o][2].values() for k in ks}
        undef = []
        for o in objs:
            for n, v, bind, nd in info[o][1]:
                if bind in (1, 2) and not nd and n and n not in undef and not known(n) \
                        and any(x in refd for x in [n, *name_aliases(n)]) and n.lstrip("_").startswith("fz"):
                    undef.append(n)
        if not undef:
            break
        took = False
        for n in undef:
            if known(n):
                continue
            for cand in [n, *name_aliases(n)]:
                m = next((m for x, m in idx if x == cand), None)
                if m is None or m in pulled:
                    continue
                pulled.append(m)
                defined |= defs(m)
                took = True
                break
        if not took:
            raise Refuse(f"{undef[0]} unresolved")
    c.link_fz = [*c.cmd_order, *pulled]


def section_named(c, nm):
    """Whether some INPUT_SECTIONS pattern of the description names
    section nm, whatever objects it lists (gc.rs: such a section is a
    root)."""
    return any(p == nm or (p.endswith("*") and nm.startswith(p[:-1]))
               for ru in c.rules for _, pats in ru.specs for p in pats)


def model(c, info):
    """Where seld must put every fuzz section and what each symbol must be,
    or Refuse.  info: per object the ELF read of it, "drv" the C driver;
    c.cmd_order the objects given on the command line, in order."""
    pull(c, info)
    # --- symbols: strong over weak, two strong ones an error.
    table = {}
    for oi, o in enumerate(c.link_fz):
        secs, syms, _ = info[o]
        for n, v, bind, nd in syms:
            if bind not in (1, 2) or nd == 0 or not n:
                continue
            ent = (oi, nd, v, bind == 2, n)
            old = table.get(n)
            if old is None or (old[3] and bind == 1):
                table[n] = ent
            elif not old[3] and bind == 1:
                raise Refuse(f"{n} defined twice")
    # --- liveness (gc.rs): every section of a command-line object, and
    # of a member one a pattern names, one defining KEEP's names or the
    # entry, then what a live section's relocations reach: a global by
    # its binding, a local in its own object.
    bound = with_aliases(table)
    live = set()
    for oi, o in enumerate(c.link_fz):
        for nm, (idx, typ, *_rest) in info[o][0].items():
            if o in c.cmd_order or section_named(c, nm):
                live.add((oi, idx))
    for n in [*c.keeps, "start", "_main"]:
        e = lookup(bound, n)
        if e is not None:
            live.add((e[0], e[1]))
    drv = info["drv"]
    for ks in drv[2].values():
        for k in ks:
            e = lookup(bound, drv[1][k][0]) if drv[1][k][2] in (1, 2) else None
            if e is not None:
                live.add((e[0], e[1]))
    grew = True
    while grew:
        grew = False
        for oi, idx in list(live):
            syms = info[c.link_fz[oi]][1]
            for k in info[c.link_fz[oi]][2].get(idx, []):
                n, v, bind, nd = syms[k]
                if bind in (1, 2):
                    e = lookup(bound, n)
                    x = (e[0], e[1]) if e is not None else None
                else:
                    x = (oi, nd) if 0 < nd < 0xFF00 else None
                if x is not None and x not in live:
                    live.add(x)
                    grew = True
    c.live = live
    # --- layout
    secs_by = {}                                    # (oi, section name) -> Sec
    for oi, o in enumerate(c.link_fz):
        for s in c.secs:
            if s.obj == o:
                secs_by[(oi, s.name)] = s
    cand = []                                       # every fuzz section, command order then index
    for oi, o in enumerate(c.link_fz):
        secs = info[o][0]
        for nm, (idx, typ, flags, size, align) in sorted(secs.items(), key=lambda x: x[1][0]):
            if (oi, nm) in secs_by and (oi, idx) in live:
                cand.append((oi, idx, nm, size, object_align(secs_by[(oi, nm)])))
    cur = {m.name: [m.start, m.end] for m in c.mems}
    placed = {}                                     # (oi, nm) -> (rule, address)
    claimed = set()

    def matches(ru, oi, nm):
        for objs, pats in ru.specs:
            if not spec_takes(objs, c, c.link_fz[oi]):
                continue
            if any(p == nm or (p.endswith("*") and nm.startswith(p[:-1])) for p in pats):
                return True
        return False

    def fp(ru, oi, nm, size, align):
        return footprint(secs_by[(oi, nm)].kind, size, align, stride_of(ru.mem.width), ru.qual)

    for ri, ru in enumerate(c.rules):
        later = c.rules[ri + 1:]
        m = ru.mem
        st = stride_of(m.width)
        # held_for_later: what later rules for this memory name outright.
        held = []
        for i, lr in enumerate(later):
            if lr.mem is not m:
                continue
            for objs, pats in lr.specs:
                if any("*" in p for p in pats):
                    continue
                for oi, idx, nm, size, align in cand:
                    if not spec_takes(objs, c, c.link_fz[oi]) or nm not in pats or (oi, nm) in claimed:
                        continue
                    if any(h[0] == (oi, nm) for h in held):
                        continue
                    if any(matches(x, oi, nm) and x.mem is not m for x in later[:i]):
                        continue
                    try:
                        u, a = footprint(secs_by[(oi, nm)].kind, size, align, st, lr.qual)
                    except Refuse:
                        continue
                    a = max(lr.align or 1, a, 1)
                    held.append(((oi, nm), u + a - 1, any(matches(x, oi, nm) for x in later[i + 1:])))
        for objs, pats in ru.specs:
            for oi, idx, nm, size, align in cand:
                if not spec_takes(objs, c, c.link_fz[oi]):
                    continue
                if not any(p == nm or (p.endswith("*") and nm.startswith(p[:-1])) for p in pats):
                    continue
                if (oi, nm) in claimed:
                    continue
                u, a = fp(ru, oi, nm, size, align)
                a = max(ru.align or 1, a)

                def alloc(hu):
                    start, end = cur[m.name]
                    al = (start + a - 1) & ~(a - 1)
                    ee = max(end + 1 - hu, start)
                    if al > ee or u > ee - al:
                        return None
                    return al
                hall = sum(h[1] for h in held if h[0] != (oi, nm))
                addr = alloc(hall)
                if addr is None:
                    if any(matches(x, oi, nm) for x in later):
                        continue
                    addr = alloc(sum(h[1] for h in held if h[0] != (oi, nm) and not h[2]))
                    if addr is None:
                        raise Refuse(f"{nm} does not fit {m.name}")
                cur[m.name][0] = addr + u
                placed[(oi, nm)] = (ru, addr, u)
                claimed.add((oi, nm))
    for oi, idx, nm, size, align in cand:
        if (oi, nm) not in claimed and size:
            raise Refuse(f"{nm} placed by no rule")
    # --- script constants
    def sect(ru):
        ps = [(a, u) for (k, (r2, a, u)) in placed.items() if r2 is ru]
        if not ps:
            return 0, 0
        lo = min(a for a, u in ps)
        return lo, max(a + u for a, u in ps) - lo
    rule_of = {ru.name: ru for ru in c.rules}
    mem_of = {m.name: m for m in c.mems}
    vals = {}

    def ev(t, where):
        k = t[0]
        if k == "num":
            return t[1]
        if k == "ref":
            if t[1] not in vals:
                if t[1] not in [n for n, _, _ in c.consts]:
                    raise Refuse(f"{t[1]} undefined")
                raise KeyError(t[1])
            return vals[t[1]]
        if k == "dot":
            if where[1] == "mid":
                raise Refuse("`.` between input sections")
            lo, ln = sect(where[0])
            return lo if where[1] == "head" else (lo + ln) & MASK
        if k == "fn":
            if t[1] in ("SECTION_START", "SECTION_LENGTH"):
                if t[2] not in rule_of:
                    raise Refuse(f"{t[1]}({t[2]}): no such output section")
                lo, ln = sect(rule_of[t[2]])
                return lo if t[1] == "SECTION_START" else ln
            if t[1] not in ("MEMORY_START", "MEMORY_END", "MEMSIZE") or t[2] not in mem_of:
                raise Refuse(f"{t[1]}({t[2]})")
            mm = mem_of[t[2]]
            return {"MEMORY_START": mm.start, "MEMORY_END": mm.end, "MEMSIZE": mm.end - mm.start + 1}[t[1]]
        if k == "un":
            v = ev(t[2], where)
            return (-v) & MASK if t[1] == "-" else ~v & MASK
        a, b = ev(t[2], where), ev(t[3], where)
        op = t[1]
        if op in "/%" and b == 0:
            raise Refuse("division by zero")
        return {"+": a + b, "-": a - b, "*": a * b, "/": a // max(b, 1), "%": a % max(b, 1),
                "<<": a << (b & 31), ">>": a >> (b & 31), "&": a & b, "|": a | b, "^": a ^ b}[op] & MASK
    pend = list(c.consts)
    while pend:
        nxt = []
        for n, t, w in pend:
            try:
                vals[n] = ev(t, w)
            except KeyError:
                nxt.append((n, t, w))
        if len(nxt) == len(pend):
            raise Refuse("unresolvable script constants")
        pend = nxt
    # --- symbol addresses
    def addr_of(oi, nd, v):
        secs = info[c.link_fz[oi]][0]
        nm = [k for k, x in secs.items() if x[0] == nd][0]
        ru, a, u = placed[(oi, nm)]
        s = secs_by[(oi, nm)]
        m = ru.mem
        b = unit_to_byte(m.width, a, m.blo)
        if s.kind == "wd":
            return (nw_of_byte(b) if m.width == 8 else a) + v
        if ru.qual == "SW":
            return sw_addr(b) + v
        return a + v
    def named(oi, nd):
        """A symbol's section: ("addr", name) placed, ("dead", None)
        dropped by the collector (no address: not in the map nor the
        image), ("skip", None) not a fuzz section (the C object's code,
        which the harness's rules place)."""
        nm = next((k for k, x in info[c.link_fz[oi]][0].items() if x[0] == nd), None)
        if (oi, nd) not in live:
            return "dead", None
        if (oi, nm) not in placed:
            return "skip", None
        return "addr", nm
    syms = {}
    for n, ent in table.items():
        k, nm = named(ent[0], ent[1])
        syms[n] = (k, addr_of(ent[0], ent[1], ent[2]) if k == "addr" else None, ent)
    syms = with_aliases(syms)
    for n, v in vals.items():
        syms[n] = ("const", v, None)
    for n, v in with_aliases({n: ("const", v, None) for n, v in vals.items()}).items():
        syms.setdefault(n, v)
    # Every name the objects reference must resolve.
    for ei, (s, name, ops) in enumerate(c.entries):
        for kind, arg in ops:
            n = arg if kind == "const" else arg[2] if isinstance(arg, tuple) and arg[0] == "g" else None
            if n is not None and lookup(syms, n) is None:
                raise Refuse(f"{n} unresolved")
    c.local_addr = {}
    for oi, o in enumerate(c.link_fz):
        for n, v, bind, nd in info[o][1]:
            if bind == 0 and n.startswith(("fzl_", "fzp_")) and 0 < nd < 0xFF00 and named(oi, nd)[0] == "addr":
                c.local_addr[n] = addr_of(oi, nd, v)
    c.vals, c.syms, c.placed = vals, syms, placed
    return syms


def expected(c, info):
    """Each entry's hash, from the model's symbols."""
    by_label = {}
    for d in c.defs:
        by_label.setdefault(d.name, []).append(d)
    loc_val = {l: v for s, l, w, v in c.locals}
    def_val = {(d.obj, d.name): d.value for d in c.defs}

    def target(tgt):
        """(address, value) of a reference."""
        if tgt[0] == "l":
            return c.local_addr[tgt[2]], loc_val[tgt[2]]
        e = lookup(c.syms, tgt[2])
        if e is None:
            raise Refuse(f"{tgt[2]} unresolved")
        _, a, ent = e
        oi, nd, v, weak, name = ent
        return a, def_val[(c.link_fz[oi], name)]
    hs = []
    for ei, (s, name, ops) in enumerate(c.entries):
        h = 0
        for oi, (kind, arg) in enumerate(ops):
            if kind in ("read", "readptr", "call", "icall", "pcall"):
                v = target(arg)[1]
            elif kind == "addr":
                v = target(arg)[0]
            elif kind in ("byte", "short"):
                k, w = c.op_extra[(ei, oi)]
                x = target(arg)[1]
                if w.startswith("B"):
                    v = (x >> (8 * k)) & 0xFF
                    if w == "BWSE" and v & 0x80:
                        v |= 0xFFFFFF00
                else:
                    v = (x >> (8 * k)) & 0xFFFF
                    if w == "SWSE" and v & 0x8000:
                        v |= 0xFFFF0000
            elif kind == "const":
                e = lookup(c.syms, arg)
                v = e[1]
            elif kind == "loop":
                r1, r8 = 0, arg * 7 + 1
                for _ in range(arg):
                    r1 = (r1 + r8) & MASK
                    r8 += 3
                    r1 = ((r1 << 3) | (r1 >> 29)) & MASK
                v = r1
            elif kind == "cond":
                v = 0x111 if arg else 0x222
            h = (((h << 5) | (h >> 27)) & MASK) ^ v
        hs.append(h)
    for name, ops in c.centries:
        h = 0
        for op in ops:
            if op[0] == "num":
                v = op[1]
            elif op[0] == "addr":
                v = target(op[1])[0]
            else:
                v = target(op[1])[1]
                if op[0] in ("byte", "sbyte"):
                    v = (v >> (8 * op[2])) & 0xFF
                    if op[0] == "sbyte" and v & 0x80:
                        v |= 0xFFFFFF00
            h = (((h << 5) | (h >> 27)) & MASK) ^ v
        hs.append(h)
    return hs


# ---------------------------------------------------------------------------
# Building, linking, checking
# ---------------------------------------------------------------------------

def tool(cmd, log, timeout=TIMEOUT):
    try:
        p = subprocess.run([str(x) for x in cmd], capture_output=True, text=True, errors="replace", timeout=timeout)
    except subprocess.TimeoutExpired:
        log.append(f"{Path(str(cmd[0])).name}: timed out\n")
        return None
    log.append((p.stdout + p.stderr)[-3000:])
    return p.returncode


def build(c, d, r):
    """Assemble the objects and compile the driver; (ok, log)."""
    plan_bodies(r, c)
    emit_objects(r, c, d)
    (d / "drv.c").write_text(emit_driver(c))
    log = []
    if tool([REL / "selcc", *SELCC_FLAGS, "-S", "-o", d / "drv.s", d / "drv.c"], log) != 0 \
            or tool([REL / "selas", "-proc", PROC, "-o", d / "drv.doj", d / "drv.s"], log) != 0:
        return False, "".join(log)
    for o in range(len(c.objs)):
        if o == c.cobj:
            (d / "fzc.c").write_text(emit_c(c))
            if tool([REL / "selcc", *SELCC_FLAGS, "-S", "-o", d / "fzc.s", d / "fzc.c"], log) != 0 \
                    or tool([REL / "selas", "-proc", PROC, "-o", d / c.objs[o], d / "fzc.s"], log) != 0:
                return False, "".join(log)
        elif tool([REL / "selas", "-proc", PROC, "-o", d / c.objs[o], d / f"fz{o}.s"], log) != 0:
            return False, "".join(log)
    if c.lib:
        (d / LIB).unlink(missing_ok=True)
        if tool([REL / "selar", "-c", d / LIB, *[d / c.objs[o] for o in c.lib]], log) != 0:
            return False, "".join(log)
    return True, ""


def inputs(c, d, order):
    """The link's inputs: the driver, the objects of the command line in
    `order`, the archive of the others, the harness archive."""
    return [d / "drv.doj", *[d / c.objs[o] for o in order], *([d / LIB] if c.lib else []), ARCHIVE]


def link(c, d, tag, order, ldf="fz.ldf", extra=()):
    """seld's exit status, stderr, and the paths of image and map."""
    dxe, mp = d / f"{tag}.dxe", d / f"{tag}.map"
    for f in (dxe, mp):
        f.unlink(missing_ok=True)
    log = []
    rc = tool([SELD, "-proc", PROC, *extra, "-T", d / ldf, "-Map", mp, "-o", dxe, *inputs(c, d, order)], log)
    return rc, "".join(log), dxe, mp


def fill_unit(ru):
    """The bytes of one unit of a gap in output section ru, repeated from
    its start: each unit holds FILL's value (zero without one) as the
    unit is read.  A VISA parcel holds its low 16 bits, most significant
    byte first as VISA code is kept; a 48-bit code word its low bits;
    a byte its low eight; a normal word of 32-bit memory (kept as 40
    bits, most significant first) its top 32 bits, as a .VAR of it."""
    v = ru.fill or 0
    if ru.qual == "SW":
        return (v & 0xFFFF).to_bytes(2, "big")
    n = {8: 1, 16: 2, 32: 5, 48: 6}[ru.mem.width]
    if ru.qual == "PM":
        return v.to_bytes(n, "big")
    if n <= 2:
        return (v & (0xFF if n == 1 else 0xFFFF)).to_bytes(n, "big")
    return v.to_bytes(4, "big") + bytes(n - 4)


def postlink_check(c, d, dxe, mp, order):
    """postlink.py's disagreements of the image with its objects, the
    gaps of the fuzz output sections holding their FILL."""
    fills = {ru.name: fill_unit(ru) for ru in c.rules if ru.qual not in ("NO_INIT", "ZERO_INIT")}
    try:
        return postlink.check(dxe, mp, inputs(c, d, order), fills=fills)
    except postlink.Bad as e:
        return [str(e)]


MAP_SEC = re.compile(r"^  (\S+)\s+0x([0-9a-f]{8})  size=0x([0-9a-f]+)  -> (\S+)  (\S+) (\S+)$", re.M)
MAP_SYM = re.compile(r"^  (\S+)\s+0x([0-9a-f]{8})$", re.M)


def read_map(mp):
    t = mp.read_text()
    a, _, b = t.partition("\nGlobal Symbols:\n")
    secs = [(m.group(1), int(m.group(2), 16), int(m.group(3), 16), m.group(4), m.group(5), m.group(6))
            for m in MAP_SEC.finditer(a)]
    syms = {m.group(1): int(m.group(2), 16) for m in MAP_SYM.finditer(b.split("\nEntry point")[0])}
    return secs, syms


FUZZ_SYMS = ("fzg", "_fzg", "fzk", "_fzk", "fz.", "_fz.", "fzq", "_fzq")


def map_name(c, o):
    """How the map names object o: an archive member as archive(member)."""
    return f"{LIB}({c.objs[o]})" if o in c.in_lib else c.objs[o]


def hx(v):
    return None if v is None else hex(v)


def check_map(c, mp):
    """What the map says differently from the model, as lines: every fuzz
    section the model places where it places it, and no other; every
    symbol spelling at its value, none for a dropped section's."""
    secs, syms = read_map(mp)
    bad = []
    got = {(obj, sec): (out, addr, mem) for out, addr, size, mem, sec, obj in secs}
    want_at = {}
    for (oi, nm), (ru, a, u) in sorted(c.placed.items(), key=lambda x: (x[0][0], x[0][1])):
        o = map_name(c, c.link_fz[oi])
        want_at[(o, nm)] = want = (ru.name, a, ru.mem.name)
        g = got.get((o, nm))
        if g != want:
            bad.append(f"{o}({nm}): map {g}, model {want}")
    for (o, nm), g in sorted(got.items()):
        if (o, nm) not in want_at and re.match(r"fz(sw|nw|bd|wd|cold)", nm):
            bad.append(f"{o}({nm}): map {g}, model drops it")
    for n, (k, v, ent) in sorted(c.syms.items()):
        if not n.startswith(FUZZ_SYMS) or k == "skip":
            continue
        if syms.get(n) != v:
            bad.append(f"symbol {n}: map {hx(syms.get(n))}, model {hx(v)}")
    return bad


def check_elf_syms(c, dxe):
    """The image's own symbol table against the model."""
    t = subprocess.run([str(REL / "selsyms"), str(dxe)], capture_output=True, text=True, timeout=TIMEOUT).stdout
    got = {m.group(1): int(m.group(2), 16) for m in re.finditer(r"^(\S+) = 0x([0-9A-Fa-f]+);", t, re.M)}
    return [f"image symbol {n}: {hx(got.get(n))}, model {hx(v)}"
            for n, (k, v, ent) in sorted(c.syms.items())
            if n.startswith(FUZZ_SYMS) and k != "skip" and got.get(n) != v]


def phys(width, addr, units, blo):
    b = unit_to_byte(width, addr, blo)
    return b, b + units * unit_bytes(width)


def check_overlap(c, ldf_text, mp):
    """Placed sections that share a byte or leave their memory."""
    secs, _ = read_map(mp)
    mems = {}
    for m in re.finditer(r"^\s*(\w+)\s*\{\s*TYPE\(\w+ RAM\) START\((0x[0-9a-fA-F]+)\) END\((0x[0-9a-fA-F]+)\) WIDTH\((\d+)\)",
                         ldf_text, re.M):
        mems[m.group(1)] = (int(m.group(2), 16), int(m.group(3), 16), int(m.group(4)))
    spans = []
    bad = []
    for out, addr, size, mem, sec, obj in secs:
        if mem not in mems:
            continue
        lo, hi, w = mems[mem]
        if w == 48 and lo < 0x90100:       # the vector table: no byte view needed
            continue
        st = stride_of(w)
        units = -(-size // {1: 1, 2: 2, 4: 5, 6: 6}[st]) if size else 0
        hint = None
        if not (lo <= addr and addr + units <= hi + 1):
            bad.append(f"{obj}({sec}) at 0x{addr:x}+{units} outside {mem}")
        b0, b1 = phys(w, addr, units, hint)
        if b1 > b0:
            spans.append((b0, b1, f"{obj}({sec})"))
    spans.sort()
    for x, y in zip(spans, spans[1:]):
        if y[0] < x[1]:
            bad.append(f"{x[2]} and {y[2]} share bytes 0x{y[0]:x}-0x{min(x[1], y[1]):x}")
    return bad


RESULT = re.compile(r"^f(\d+) ([0-9a-f]+)\r?$", re.M)


def run_sim(dxe):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", "50000000", str(dxe)], capture_output=True,
                           text=True, errors="replace", timeout=300)
        return p.stdout[-6000:] + p.stderr[-2000:]
    except subprocess.TimeoutExpired:
        return "selsim: timed out"


def hashes_of(text, n):
    got = {int(m.group(1)): int(m.group(2), 16) for m in RESULT.finditer(text.replace("\0", ""))}
    return [got.get(k) for k in range(n)]


def compare(c, want, got):
    names = entry_names(c)
    return [f"{names[k]}: got {'-' if g is None else hex(g)}, model 0x{w:x}"
            for k, (w, g) in enumerate(zip(want, got)) if g != w]


def one_case(seed, args, brd):
    if args.keep:
        d = Path(args.keep) / f"s{seed}"
        shutil.rmtree(d, ignore_errors=True)
        d.mkdir(parents=True)
        return one_case_in(d, seed, args, brd)
    if args.tmp:
        Path(args.tmp).mkdir(parents=True, exist_ok=True)
    d = Path(tempfile.mkdtemp(prefix="lfz", dir=args.tmp))
    try:
        return one_case_in(d, seed, args, brd)
    finally:
        shutil.rmtree(d, ignore_errors=True)


def one_case_in(d, seed, args, brd):
    r = random.Random(seed ^ 0x5EED)
    c = generate(seed, args)
    ok, log = build(c, d, r)
    if not ok:
        return "BUILDFAIL", log[-2000:]
    ldf = emit_ldf(r, c)
    (d / "fz.ldf").write_text(ldf)
    # Half the cases link through the description written again with the
    # preprocessor's directives (its own random source: the rest of the
    # case is what it is without).
    pr = random.Random(f"pp:{seed}")
    main_ldf, pp_extra = "fz.ldf", []
    if pr.random() < 0.5:
        main_ldf, pp_extra = "fzp.ldf", ["-I", d / "inc", "-save-temps"]
        (d / "inc").mkdir(exist_ok=True)
        (d / main_ldf).write_text(ppgen.Wrap(pr, d, "l").text(ldf.split("\n")))
        bad = host_check(d, main_ldf)
        if bad:
            return "BUILDFAIL", bad
    info = {o: read_elf(d / c.objs[o]) for o in range(len(c.objs))}
    info["drv"] = read_elf(d / "drv.doj")
    c.cmd_order = list(c.cmd)
    try:
        model(c, info)
        want = expected(c, info)
        why = None
    except Refuse as e:
        why = str(e)
    rc, err, dxe, mp = link(c, d, "a", c.cmd, main_ldf, pp_extra)
    if rc == 101 or rc is None or (rc is not None and rc < 0):
        return "PANIC", f"seld exit {rc}\n{err}"
    if why is not None:
        if rc == 255 and "seld: error:" in err and not dxe.exists():
            return "REFUSED", why
        return "BADREFUSAL", f"model refuses ({why}); seld exit {rc}\n{err[-1500:]}"
    if rc != 0:
        return "BADREFUSAL", f"seld refused what the model links:\n{err[-1500:]}"
    if pp_extra:
        pgot = ppgen.tokens((d / f"{main_ldf}.pre").read_text(errors="replace"))
        pwant = ppgen.tokens(host_pp(d, "fz.ldf")[1])
        if pgot != pwant:
            return "PPDIFF", f"seld's preprocessed {main_ldf}: " + first_diff(pgot, pwant)
    bad = check_elf_syms(c, dxe)
    if bad:
        return "SYMDIFF", "\n".join(bad[:20])
    bad = check_map(c, mp)
    if bad:
        return "MAPDIFF", "\n".join(bad[:20])
    bad = check_overlap(c, ldf, mp)
    if bad:
        return "OVERLAP", "\n".join(bad[:20])
    bad = postlink_check(c, d, dxe, mp, c.cmd)
    if bad:
        return "POSTLINK", "\n".join(bad[:20])
    why = dumpchk.check(dxe)
    if why:
        return "DUMP", why
    first = (dxe.read_bytes(), mp.read_bytes())
    rc2, err2, dxe2, mp2 = link(c, d, "b", c.cmd)
    if rc2 != 0 or (dxe2.read_bytes(), mp2.read_bytes()) != first:
        return "NONDET", f"the same link twice differs (exit {rc2})"
    # Another input order: the model again, for it.
    if len(c.cmd) > 1:
        order = list(reversed(c.cmd))
        c2 = copy.copy(c)
        c2.cmd_order = order
        try:
            model(c2, info)
            want2 = expected(c2, info)
            why2 = None
        except Refuse as e:
            why2 = str(e)
        rc3, err3, dxe3, mp3 = link(c2, d, "c", order)
        if (why2 is None) != (rc3 == 0):
            return "BADREFUSAL", f"objects reversed: model {why2 or 'links'}, seld exit {rc3}\n{err3[-1500:]}"
        if why2 is None:
            bad = check_map(c2, mp3)
            if bad:
                return "MAPDIFF", "objects reversed:\n" + "\n".join(bad[:20])
            sim = run_sim(dxe3)
            bad = compare(c2, want2, hashes_of(sim, len(want2)))
            if bad:
                return "SIMFAIL", "objects reversed:\n" + "\n".join(bad) + "\n" + sim[-1500:]
    sim = run_sim(dxe)
    bad = compare(c, want, hashes_of(sim, len(want)))
    if bad:
        return "SIMFAIL", "\n".join(bad) + "\n" + sim[-1500:]
    v = run_probes(r, c, d, info) or pp_probes(pr, c, d, main_ldf, pp_extra) or \
        ldf_probes(random.Random(f"break:{seed}"), c, d)
    if v:
        return v
    if brd is None:
        return "PASS", ""
    total = sum(want) & MASK
    ldr = d / f"lfz.0x{total:x}.ldr"
    log = []
    if tool([REL / "selload", "-proc", PROC, "-b", "UARTHOST", "-f", "ascii", "-Width", "8", "-o", ldr, dxe], log) != 0:
        return "BUILDFAIL", "selload: " + "".join(log)[-1500:]
    for _ in range(2):
        res = list(brd.run([str(ldr)], None))
        line = res[0][1] if res else ""
        got = hashes_of(brd.text, len(want))
        if "status=PASS" in line and not compare(c, want, got):
            return "PASS", ""
        if got.count(None) == 0:
            break
    return "BOARDFAIL", f"{line}\n" + "\n".join(compare(c, want, got)) + "\n" + brd.text[-1500:]


def run_probes(r, c, d, info):
    """Each probe's link: seld must refuse exactly what the model refuses,
    and link the rest as the model places it.  A failure as (verdict,
    why), else None."""
    for kind in r.sample(PROBES, 3):
        p = probe_case(r, c, kind)
        if p is None:
            continue
        p.cmd_order = list(c.cmd)
        try:
            model(p, info)
            why = None
        except Refuse as e:
            why = str(e)
        (d / f"probe_{kind}.ldf").write_text(emit_ldf(r, p))
        rc, err, dxe, mp = link(p, d, f"p_{kind}", c.cmd, f"probe_{kind}.ldf")
        if rc == 101 or rc is None or rc < 0:
            return "PANIC", f"probe {kind}: seld exit {rc}\n{err[-1500:]}"
        if why is not None:
            if not (rc == 255 and "seld: error:" in err and not dxe.exists()):
                return "BADREFUSAL", f"probe {kind}: model refuses ({why}); seld exit {rc}\n{err[-1500:]}"
            continue
        if rc != 0:
            return "BADREFUSAL", f"probe {kind}: seld refused what the model links:\n{err[-1500:]}"
        bad = check_elf_syms(p, dxe) + check_map(p, mp)
        if bad:
            return "MAPDIFF", f"probe {kind}:\n" + "\n".join(bad[:20])
    return None


def host_pp(d, name):
    """The host's cpp on d/name: (return code, output, messages)."""
    return ppgen.host_cpp(d / name, [d / "inc"])


def host_check(d, name):
    """Why the host's cpp makes of d/name what it does not make of
    fz.ldf (a fuzzer bug), or None."""
    rc, out, err = host_pp(d, name)
    rc0, out0, err0 = host_pp(d, "fz.ldf")
    if rc or rc0:
        return f"the host's cpp refuses {name if rc else 'fz.ldf'}: {(err if rc else err0)[-1500:]}"
    got, want = ppgen.tokens(out), ppgen.tokens(out0)
    if got != want:
        return f"the host's cpp makes other tokens of {name}: " + first_diff(got, want)
    return None


def first_diff(got, want):
    i = next((i for i, (x, y) in enumerate(zip(got + [None], want + [None])) if x != y), len(got))
    return f"token {i}: {got[max(0, i - 4):i + 3]}, want {want[max(0, i - 4):i + 3]}"


# Tokens seld's lexer reads that no construct of a description takes.
JUNK_TOKENS = ["[", "]", "==", "!=", "<=", ">=", "&&", "||", "?", ":", "!", "<"]


def pp_probes(pr, c, d, main_ldf, extra):
    """A misuse of the preprocessor's directives (ppgen.MISUSES) put
    before or after the description the case linked, and a token no
    construct takes in a script constant of the plain one: seld must refuse each (and the host's cpp the
    misuse, where C refuses it).  A failure as (verdict, why), else
    None."""
    (d / "pp_empty.h").write_text("")
    base = (d / main_ldf).read_text().rstrip("\n").split("\n")
    key = pr.choice(list(ppgen.MISUSES))
    (d / "probe_pp.ldf").write_text("\n".join(ppgen.misuse(pr, base, key, "pp_empty.h")) + "\n")
    tok = pr.choice(JUNK_TOKENS)
    text = (d / "fz.ldf").read_text()
    k = text.index("PROCESSOR p0")
    (d / "probe_tok.ldf").write_text(text[:k] + f"fzk_junk = 1 {tok} 2;\n" + text[k:])
    for name, what in (("probe_pp.ldf", f"misuse {key}"), ("probe_tok.ldf", f"token `{tok}`")):
        if name == "probe_pp.ldf" and ppgen.MISUSES[key][1] and host_pp(d, name)[0] == 0:
            return "BUILDFAIL", f"the host's cpp takes the misuse {key}"
        rc, err, dxe, _ = link(c, d, "p_" + name[:-4], c.cmd, name, [x for x in extra if x != "-save-temps"])
        if rc == 101 or rc is None or rc < 0:
            return "PANIC", f"probe {what}: seld exit {rc}\n{err[-1500:]}"
        if not (rc == 255 and "seld: error:" in err and not dxe.exists()):
            return "BADREFUSAL", f"probe {what}: seld exit {rc}, must refuse\n{err[-1500:]}"
    return None


def ldf_breaks(r, c, text):
    """Each way to break one rule of the description `text` (the plain
    fz.ldf), as (name, broken text or None where the case has no place
    for it, files to write beside it {name: text or bytes}, the message seld's
    first error line must hold, a regular expression)."""
    rules = [ru for ru in c.rules]
    ru = r.choice(rules) if rules else None
    mem = r.choice(c.mems) if c.mems else None
    kw = r.choice(["TYPE", "START", "END", "WIDTH"])
    top = text.index("PROCESSOR p0")

    def sub(pat, rep, s=text, count=1):
        t, n = re.subn(pat, rep, s, count=count)
        return t if n else None

    def at_top(line):
        return text[:top] + line + "\n" + text[top:]

    nested = "#include \"fz_self.h\"\n"
    return [
        ("arch2", sub(r"(ARCHITECTURE\([^)]*\))", r"\1\n\1"), {}, r"a second ARCHITECTURE"),
        ("sections2", text[:text.rindex("\n}")] + "\n   SECTIONS { }\n}\n", {}, r"a second SECTIONS in PROCESSOR p0"),
        ("memattr2", sub(rf"(\b{mem.name} \{{ )", rf"\1{kw}(" + {"TYPE": "BW RAM", "WIDTH": "8"}.get(kw, "0x0") + ") ")
         if mem else None, {}, rf"{kw} given twice in memory segment {mem.name if mem else ''}\b"),
        ("nomem", sub(rf"(?s)(\n      {re.escape(ru.name)}\b[^\n]*\n      \{{.*?\n      \}} > )\w+", r"\1mem_nosuch",
                      count=1) if ru else None, {},
         rf"output section `{re.escape(ru.name) if ru else ''}` targets unknown memory `mem_nosuch`"),
        ("reservemem", sub(r"(RESERVE\(ldf_stack_space[^\n]*\n\s*\} > )\w+", r"\1mem_nosuch"), {},
         r"reserve `ldf_stack_space` targets unknown memory `mem_nosuch`"),
        ("reservebig", sub(r"STACK_BYTES 98304", "STACK_BYTES 0x40000000"), {},
         r"layout overflow: section `ldf_stack_space` requires \d+ units"),
        ("reservealign", sub(r"(RESERVE\(ldf_stack_space, ldf_stack_length = STACK_BYTES, )8\)", r"\g<1>0x40000000)"), {},
         r"layout overflow: section `ldf_stack_space` requires \d+ units"),
        ("predicate", sub(r"\$LIBRARIES = ;", "$LIBRARIES{ x } = ;"), {}, r"a predicate on \$LIBRARIES is not supported"),
        ("predicate_use", sub(r"\$OBJS_LIBS = \$OBJECTS,", "$OBJS_LIBS = $OBJECTS{ x },"), {},
         r"a predicate on \$OBJECTS is not supported"),
        ("char", at_top("fzk_bad = 1 ` 2;"), {}, r"unexpected character `\``"),
        ("args2", at_top("fzk_bad = MEMORY_START(mem_iv_code, mem_iv_code);"), {},
         r"function `MEMORY_START` expects one argument, got 2"),
        ("argnum", at_top("fzk_bad = MEMSIZE(1);"), {}, r"function `MEMSIZE` expects a memory region name"),
        ("incdeep", nested + text, {"fz_self.h": nested}, r"#include nested more than \d+ levels deep"),
        ("incbytes", "#include \"fz_bytes.h\"\n" + text, {"fz_bytes.h": b"// \xff\n"},
         r"cannot read included file `[^`]*fz_bytes\.h`: stream did not contain valid UTF-8"),
        # seld has no -e: it always collects the sections of what it did
        # not take from the command line (gc.rs), never of what it did.
        ("opt_e", text, {}, r"unknown option: -e"),
    ]


def ldf_probes(r, c, d):
    """Two of ldf_breaks' broken descriptions: seld must refuse each with
    its message.  A failure as (verdict, why), else None."""
    text = (d / "fz.ldf").read_text()
    for name, broken, files, want in r.sample(ldf_breaks(r, c, text), 2):
        if broken is None:
            continue
        for f, body in files.items():
            if isinstance(body, bytes):
                (d / f).write_bytes(body)
            else:
                (d / f).write_text(body)
        (d / f"break_{name}.ldf").write_text(broken)
        rc, err, dxe, _ = link(c, d, f"b_{name}", c.cmd, f"break_{name}.ldf", ["-e"] if name == "opt_e" else [])
        if rc == 101 or rc is None or rc < 0:
            return "PANIC", f"break {name}: seld exit {rc}\n{err[-1500:]}"
        first = next((x for x in err.splitlines() if "seld: error:" in x), "")
        if not (rc == 255 and re.search(want, first) and not dxe.exists()):
            return "BADREFUSAL", f"break {name}: seld exit {rc}, must refuse with /{want}/\n{err[-1500:]}"
    return None


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=1)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("-l", default=str(HERE / "build" / "link_fuzz.log"))
    ap.add_argument("--keep", default=None)
    ap.add_argument("--tmp", default=None)
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    seed = args.s if args.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    brd = None
    if not args.sim:
        import board
        brd = board.Board()
    i = fails = 0
    tally = {}
    try:
        while args.forever or i < args.n:
            verdict, why = one_case(seed + i, args, brd)
            tally[verdict] = tally.get(verdict, 0) + 1
            line = f"{time.strftime('%F %T')} seed={seed + i} {verdict}"
            if verdict not in ("PASS", "REFUSED") or args.v:
                print(line, flush=True)
                if why:
                    print(why, flush=True)
            if args.forever:
                with open(args.l, "a") as f:
                    f.write(line + ("\n" + why if why and verdict not in ("PASS", "REFUSED") else "") + "\n")
            fails += verdict not in ("PASS", "REFUSED")
            i += 1
    finally:
        if brd:
            brd.close()
        print(" ".join(f"{k}={v}" for k, v in sorted(tally.items())), flush=True)
    return 1 if fails else 0


if __name__ == "__main__":
    sys.path.insert(0, str(HERE))
    sys.exit(main(sys.argv[1:]))
