#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# calltargetchk.py --- flag a direct call whose target is a data symbol
# Copyright (c) 2026 Jakob Kastelic

"""Read selcc assembly and report a CJUMP to a word of data.

`CJUMP name` branches to `name`; if the same file defines `name` with a
`.VAR`, the core leaves for whatever bit pattern is stored there.  There
is no legitimate reason to emit one, so any hit is a bug in the caller.

Calling a complex-returning function pointer emitted exactly this:
the complex call path took the callee's *name* and built a direct call
out of it without asking whether the name was a function or a variable
holding a pointer, so `float _Complex (*fp)(float _Complex); fp(z);`
became `CJUMP fp.` into seg_dmda.  Nothing in the corpus called a
function pointer that way, so a full sweep said nothing.

    python3 calltargetchk.py build/sel/*.s

usage: calltargetchk.py <file.s> ...
"""
import re, sys

VAR = re.compile(r"^\.VAR\s+([A-Za-z_.][\w.]*)\s*[=\[]", re.M)
CJUMP = re.compile(r"^\s+CJUMP\s+([A-Za-z_.][\w.]*)", re.M)

def check(path):
    src = open(path).read()
    data = set(VAR.findall(src))
    return [m.group(1) for m in CJUMP.finditer(src) if m.group(1) in data]

for p in sys.argv[1:]:
    for sym in check(p):
        print(f"{p}: CJUMP to the data symbol {sym}")
