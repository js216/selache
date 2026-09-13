#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# savechk.py --- flag a callee-saved register written without being saved
# Copyright (c) 2026 Jakob Kastelic

"""Read selcc assembly and report a function that clobbers R8-R15
without saving it.

The SHARC+ C-ABI makes R8 through R15 the callee's to preserve. A
function that writes one and never stored it in its prologue hands its
caller back a different value, which shows up as a wrong answer
somewhere else entirely -- if it shows up at all.

Like pushchk.py this is a whole-corpus check that needs no board:

    python3 savechk.py build/sel/*.s

A register that is only ever written as an outgoing argument still has
to be saved, because the caller's own value is in it; ARG_REGS overlap
the callee-saved set at R8 and R12.

usage: savechk.py <file.s> ...
"""

import re
import sys

CALLEE_SAVED = set(range(8, 16))
FUNC = re.compile(r"^([a-zA-Z_][\w]*)\.:")
SAVE = re.compile(r"^\s+DM \(-0x[0-9A-F]+,I6\)=R(\d+);")
WRITE = re.compile(r"^\s+(?:IF \w+ )?R(\d+) ?=")
WRITE2 = re.compile(r", ?R(\d+) ?=")
LOAD = re.compile(r"^\s+R(\d+)=DM ")
LOAD2 = re.compile(r", ?R(\d+)=DM ")
END = re.compile(r"^\.ENDSEG;|^\.SECTION")


def check(path):
    bad = []
    fn = None
    saved, written = set(), set()

    def finish():
        if fn is None:
            return
        for r in sorted(written - saved):
            bad.append((fn, r))

    for line in open(path):
        line = line.rstrip("\n")
        m = FUNC.match(line)
        if m:
            finish()
            fn, saved, written = m.group(1), set(), set()
            continue
        if END.match(line):
            finish()
            fn = None
            continue
        if fn is None:
            continue
        m = SAVE.match(line)
        if m:
            r = int(m.group(1))
            # Only a store that happens before the register is written
            # counts as the prologue save.
            if r not in written:
                saved.add(r)
        for rx in (WRITE, WRITE2, LOAD, LOAD2):
            for g in rx.findall(line):
                r = int(g)
                if r in CALLEE_SAVED:
                    written.add(r)
    finish()
    return bad


for p in sys.argv[1:]:
    for fn, r in check(p):
        print(f"{p}: {fn}: writes R{r} without saving it")
