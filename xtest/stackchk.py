#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# stackchk.py --- flag a call whose stack arguments are not popped
# Copyright (c) 2026 Jakob Kastelic

"""Read selcc assembly and report a call that does not undo its pushes.

Arguments past the third are pushed with `DM(I7, M7) = …` before the
CJUMP; the two pushes in the call's delay slots are the frame link and
the return address, which the callee's RFRAME undoes. Everything the
caller pushed itself has to come back off at the return label, and the
`I7=MODIFY (I7,+k)` there says how much. A mismatch either leaves the
stack pointer walking down through the frames below, or frees words that
are still live.

When the call is the last thing a function does, the `I7=MODIFY (I7,+k)`
after the return label is the epilogue releasing the frame, not the
call's pop -- the `I12=DM (M7,I6)` on the next line is what says so. Read
that k as the call's own and every such call looks unbalanced by the
whole frame, so it is read as a pop of zero instead, which still flags a
call that pushed arguments and never took them off.

Like pushchk.py, savechk.py and framechk.py this needs no board:

    python3 stackchk.py build/sel/*.s

usage: stackchk.py <file.s> ...
"""

import re
import sys

FUNC = re.compile(r"^([a-zA-Z_][\w]*)\.:")
PUSH = re.compile(r"DM \(I7,M7\)=")
IMMPUSH = re.compile(r"^\s+DM \(I7,M7\)=\S+-1;")
CJUMP = re.compile(r"^\s+CJUMP (\S+) \(DB\);")
RETLBL = re.compile(r"^\.L_ret_")
POP = re.compile(r"^\s+I7=MODIFY \(I7,0x([0-9A-F]+)\)\(NW\);")
RELOAD = re.compile(r"^\s+I12=DM \(M7,I6\);")
OTHER = re.compile(r"^\s+\S")


def check(path):
    bad = []
    fn = "?"
    pushes = 0
    pending = None          # (lineno, name, count) waiting for its pop

    lines = open(path).read().splitlines()

    for lineno, line in enumerate(lines, 1):
        m = FUNC.match(line)
        if m:
            fn, pushes, pending = m.group(1), 0, None
            continue
        m = CJUMP.match(line)
        if m:
            pending = (lineno, m.group(1), pushes)
            pushes = 0
            continue
        if pending is not None:
            if RETLBL.match(line):
                continue
            m = POP.match(line)
            if m:
                nxt = lines[lineno] if lineno < len(lines) else ""
                got = 0 if RELOAD.match(nxt) else int(m.group(1), 16)
                if got != pending[2]:
                    bad.append((fn, pending[0], pending[1], pending[2], got))
                pending = None
                continue
            if PUSH.search(line):
                continue        # the call's own two delay-slot pushes
            if OTHER.match(line):
                if pending[2] != 0:
                    bad.append((fn, pending[0], pending[1], pending[2], 0))
                pending = None
                # fall through so this line is still counted below
        if PUSH.search(line):
            pushes += 1
            continue
        if line.startswith(".") or not line.strip():
            pushes = 0
    return bad


for p in sys.argv[1:]:
    for fn, lineno, name, want, got in check(p):
        print(f"{p}: {fn}: {lineno}: call {name} pushed {want} but popped {got}")
