#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# pushchk.py --- flag a stack-argument push of an undefined register
# Copyright (c) 2026 Jakob Kastelic

"""Read selcc assembly and report a push of a register nothing defined.

`DM (I7,M7)=Rn` sets up an outgoing argument, so somewhere earlier in
the function something has to have written Rn.  The check is deliberately
this weak: a per-block version flagged 382 pushes across the corpus,
because a value the allocator left in a callee-saved register really does
survive a fall-through label.  Nothing earlier at all is unambiguous.
Parameter registers count as written on entry.

This is a whole-corpus check that needs no board: `run.py build` leaves a .s
beside every case, so

    python3 pushchk.py build/sel/*.s

says in seconds what a sweep would take half an hour to hint at -- and a
wrong argument is not always visible in the answer at all. It found the
source_regs gap that dropped the definition of a pushed register.

usage: pushchk.py <file.s> ...
"""
import re, sys

DEF = re.compile(r"^\s+(?:IF \w+ )?R(\d+) ?=")
DEF2 = re.compile(r", ?R(\d+) ?=")
PUSH = re.compile(r"^\s+DM \(I7,M7\)=R(\d+);")
LOADR = re.compile(r"^\s+R(\d+)=DM ")
LOADR2 = re.compile(r", ?R(\d+)=DM ")
LABEL = re.compile(r"^[.\w]+:")
CALL = re.compile(r"^\s+CJUMP |^\s+JUMP |^\s+IF \w+ JUMP ")

def check(path):
    bad = []
    fn = "?"
    lineno = 0
    defined = set()
    for lineno, line in enumerate(open(path), 1):
        line = line.rstrip("\n")
        if re.match(r"^[a-zA-Z_][\w]*\.:", line):
            fn = line[:-1]
            defined = {4, 8, 12}          # incoming argument registers
            continue
        if LABEL.match(line):
            continue
        m = PUSH.match(line)
        if m and int(m.group(1)) not in defined:
            bad.append((fn, f"{lineno}: {line.strip()}"))
        for rx in (DEF, DEF2, LOADR, LOADR2):
            for g in rx.findall(line):
                defined.add(int(g))
        # No clearing at a call: the argument pushes all happen before
        # the CJUMP, and the two that follow it are its delay slots.
        # Every block here starts with a label, which does clear.
    return bad

for p in sys.argv[1:]:
    for fn, line in check(p):
        print(f"{p}: {fn}: {line}")
