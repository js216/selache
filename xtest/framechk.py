#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# framechk.py --- flag a frame access outside the frame the prologue reserved
# Copyright (c) 2026 Jakob Kastelic

"""Read selcc assembly and report a `DM(-k, I6)` that is not in the frame.

The prologue reserves the frame with `I7=MODIFY (I7,-N)(NW)`, and I6 sits
two words above the first slot, so every frame access must name an offset
between -3 and -(N+2). An access past that reads or writes the caller's
frame, which is invisible until the caller notices its own local changed.

Large offsets arrive as `I6=MODIFY (I6,-k)` / access at 0 / `I6=MODIFY
(I6,+k)`, and taking the address of a local uses the same shape, so the
running bias on I6 is tracked rather than assumed zero.  The bias must
also be back to zero at every label and every branch: a jump that lands
between the two modifies, or leaves between them, runs the rest of the
function against a frame pointer that is off by k.

Like pushchk.py and savechk.py this is a whole-corpus check that needs no
board:

    python3 framechk.py build/sel/*.s

usage: framechk.py <file.s> ...
"""

import re
import sys

FUNC = re.compile(r"^([a-zA-Z_][\w]*)\.:")
LABEL = re.compile(r"^[.\w]+:")
BRANCH = re.compile(r"^\s+(?:IF \w+ )?(?:JUMP|CJUMP|RTS|RFRAME)")
PROLOGUE = re.compile(r"^\s+I7=MODIFY \(I7,-0x([0-9A-F]+)\)\(NW\);")
I6MOD = re.compile(r"^\s+I6=MODIFY \(I6,(-?)0x([0-9A-F]+)\)\(NW\);")
ACCESS = re.compile(r"DM \((-?)0x([0-9A-F]+),I6\)")
END = re.compile(r"^\.ENDSEG;|^\.SECTION")


def check(path):
    bad = []
    fn = None
    frame = None
    bias = 0

    for lineno, line in enumerate(open(path), 1):
        line = line.rstrip("\n")
        m = FUNC.match(line)
        if m:
            fn, frame, bias = m.group(1), None, 0
            continue
        if END.match(line):
            fn = None
            continue
        if fn is None:
            continue
        m = PROLOGUE.match(line)
        if m and frame is None:
            frame = int(m.group(1), 16)
            continue
        m = I6MOD.match(line)
        if m:
            bias += (-1 if m.group(1) else 1) * int(m.group(2), 16)
            continue
        if (LABEL.match(line) or BRANCH.match(line)) and bias != 0:
            bad.append((fn, lineno, line.strip(), bias, frame or 0))
            bias = 0
            continue
        if frame is None:
            continue
        for sign, off in ACCESS.findall(line):
            k = (-1 if sign else 1) * int(off, 16)
            eff = k + bias
            if not (-(frame + 2) <= eff <= -3):
                bad.append((fn, lineno, line.strip(), eff, frame))
    return bad


for p in sys.argv[1:]:
    for fn, lineno, line, eff, frame in check(p):
        print(f"{p}: {fn}: {lineno}: offset {eff} outside -3..-{frame + 2}: {line}")
