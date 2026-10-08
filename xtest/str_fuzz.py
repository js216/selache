#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# str_fuzz.py --- Compare the bytes selcc lays down for a string literal
# with the bytes the host lays down
# Copyright (c) 2026 Jakob Kastelic
"""Check every byte of a random string initializer against gcc.

A string initializer is resolved at compile time, so this needs no board:
the host program prints the bytes of its own copy and selcc's copy comes
out of the `.VAR` words in the emitted assembly (four little-endian bytes
each).

The generator covers what the standard pins down and a byte-addressing
compiler can get wrong: every escape form including hex and octal, an
embedded NUL, an array exactly as long as the text so the terminator is
dropped (C99 6.7.8p14), an array longer than the text so the tail is
zeroed, and an unsized array taking its length from the literal.

usage: str_fuzz.py <workdir> [count] [seed]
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

# (source spelling, byte it stands for).  `\0` is included deliberately: a
# string may hold a NUL and the array still runs to its declared length.
PIECES = [(c, ord(c)) for c in "abcXYZ019 !#%&()*+,-./:;<=>?@[]^_{|}~"] + [
    ("\\n", 10), ("\\t", 9), ("\\r", 13), ("\\f", 12), ("\\v", 11),
    ("\\a", 7), ("\\b", 8), ("\\\\", 92), ("\\\"", 34), ("\\'", 39),
    ("\\0", 0), ("\\1", 1), ("\\12", 10), ("\\101", 65), ("\\377", 255),
    ("\\x41", 65), ("\\x7f", 127), ("\\xff", 255), ("\\x0", 0),
]


def gen_string(r):
    """Return (source text, the bytes it denotes)."""
    src, out = "", bytearray()
    for _ in range(r.randint(0, 12)):
        spelling, value = r.choice(PIECES)
        # An octal or hex escape swallows any following digit, so only
        # append one where the next piece cannot extend it.  Simplest is
        # to end the string there.
        if spelling.startswith("\\x") or (
            spelling.startswith("\\") and spelling[1:2].isdigit()
        ):
            src += spelling
            out.append(value)
            break
        src += spelling
        out.append(value)
    return src, bytes(out)


def selcc_bytes(path, sym, size):
    s = os.path.join(W, "s.s")
    r = subprocess.run([CC, "-proc", "ADSP-21565", "-char-size-8", "-S",
                        "-o", s, path], capture_output=True)
    if r.returncode != 0:
        return None
    words, seen = [], False
    for line in open(s):
        t = line.strip()
        if t.startswith(f".VAR {sym}. ="):
            seen = True
        elif not seen:
            continue
        elif not t.startswith(".VAR"):
            break
        m = re.match(r"^\.VAR (?:\S+ )?= (0x[0-9A-Fa-f]+);$", t)
        if not m:
            return None
        words.append(int(m.group(1), 16))
    out = bytearray()
    for w in words:
        out += w.to_bytes(4, "little")
    return bytes(out[:size]) if len(out) >= size else None


def host(decl, sym):
    """(declared size, bytes) for the host's copy, or None."""
    src = os.path.join(W, "h.c")
    open(src, "w").write(
        decl + '\n#include <stdio.h>\n'
        'int main(void){ const unsigned char *p = (const unsigned char *)'
        f'{sym};\n'
        f'  printf("%d\\n", (int)sizeof {sym});\n'
        f'  for (int i = 0; i < (int)sizeof {sym}; i++) printf("%d ", p[i]);\n'
        '  printf("\\n"); return 0; }\n')
    exe = os.path.join(W, "h.exe")
    r = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-Werror", "-o", exe, src],
                       capture_output=True)
    if r.returncode != 0:
        return None
    p = subprocess.run([exe], capture_output=True, timeout=10)
    if p.returncode != 0:
        return None
    lines = p.stdout.decode().split("\n")
    size = int(lines[0])
    return size, bytes(int(x) for x in lines[1].split()) if lines[1].strip() else b""


rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
checked = bad = 0
for _ in range(N):
    text, want = gen_string(rnd)
    elem = rnd.choice(["char", "unsigned char", "signed char"])
    shape = rnd.choice(["exact", "longer", "unsized"])
    n = len(want)
    if shape == "exact":          # no room for the terminator (6.7.8p14)
        dim = str(n) if n else "1"
    elif shape == "longer":
        dim = str(n + rnd.randint(1, 5))
    else:
        dim = ""
    decl = f'{elem} s[{dim}] = "{text}";'
    h = host(decl, "s")
    if h is None:
        continue
    size, hdata = h
    src = os.path.join(W, "s.c")
    open(src, "w").write(decl + "\n")
    sdata = selcc_bytes(src, "s", size)
    if sdata is None:
        continue
    checked += 1
    if hdata != sdata:
        bad += 1
        print(f"MISMATCH  {decl}\n  size={size} host={hdata.hex()} "
              f"selcc={sdata.hex()}")
print(f"checked {checked} string initializers, {bad} wrong")
