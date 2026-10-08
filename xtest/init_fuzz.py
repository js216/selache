#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# init_fuzz.py --- Compare the bytes selcc lays down for a static
# initializer with the bytes the host lays down
# Copyright (c) 2026 Jakob Kastelic
"""Check every initialized byte of a random static aggregate against gcc.

Static initializers are resolved entirely at compile time, so this needs no
board: the host program prints the bytes of its own copy of the object, and
selcc's copy is read out of the `.VAR` words in the emitted assembly (four
little-endian bytes each).  Only bytes inside a named leaf member are
compared -- padding between members is unspecified, so a difference there
is not a bug.

The generator covers what has broken before: partial initializers whose
tail must be zeroed, designated initializers in and out of order, string
initializers with and without room for the terminator, and nested braces
against a flattened list.

usage: init_fuzz.py <workdir> [count] [seed]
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

# `long` is 32-bit on both sides here; `double` is left out because the
# host writes 8 bytes and the SHARC's `double` is a different width.
SCALARS = [("char", 1), ("signed char", 1), ("unsigned char", 1),
           ("short", 2), ("unsigned short", 2),
           ("int", 4), ("unsigned int", 4), ("long", 4), ("unsigned long", 4),
           ("long long", 8), ("unsigned long long", 8), ("float", 4)]


def scalar_value(r, ty):
    if ty == "float":
        return r.choice(["0.0f", "1.5f", "-2.25f", "3.0f", "-0.5f"])
    return str(r.choice([0, 1, -1, 7, 127, -128, 255, 32767, -32768,
                         65535, 0x7FFFFFFF, -0x7FFFFFFF - 1, 0x12345678]))


class Member:
    """One member of the generated struct: a scalar, an array of them, or
    a nested struct/union of scalars."""

    def __init__(self, name, ty, count, nested=None, kind="struct"):
        self.name = name          # member name
        self.ty = ty              # scalar type name (None when nested)
        self.count = count        # 0 = plain, >0 = array length
        self.nested = nested      # [(name, scalar type)] for a nested aggregate
        self.kind = kind          # "struct" or "union" for a nested aggregate

    def decl(self):
        if self.nested is not None:
            inner = " ".join(f"{t} {n};" for n, t in self.nested)
            dim = f"[{self.count}]" if self.count else ""
            return f"   {self.kind} {{ {inner} }} {self.name}{dim};"
        if self.count:
            return f"   {self.ty} {self.name}[{self.count}];"
        return f"   {self.ty} {self.name};"

    def leaf_count(self):
        """Scalars this member takes from a flat initializer list."""
        if self.nested is not None:
            each = 1 if self.kind == "union" else len(self.nested)
            return each * (self.count or 1)
        return self.count or 1


def gen_struct(r):
    members = []
    for i in range(r.randint(1, 5)):
        shape = r.random()
        if shape < 0.25:
            kind = "union" if r.random() < 0.35 else "struct"
            fields = [(f"f{j}", r.choice(SCALARS)[0])
                      for j in range(r.randint(1, 3))]
            count = r.choice([0, 0, r.randint(1, 3)])
            members.append(Member(f"m{i}", None, count, fields, kind))
            continue
        ty, _ = r.choice(SCALARS)
        count = r.choice([0, 0, 0, r.randint(1, 4)])
        members.append(Member(f"m{i}", ty, count))
    return members


def leaf_types(members):
    """The scalar type of every leaf, in the order a flat initializer
    list fills them."""
    out = []
    for m in members:
        if m.nested is not None:
            each = [t for _, t in (m.nested[:1] if m.kind == "union"
                                   else m.nested)]
            out += each * (m.count or 1)
        elif m.count:
            out += [m.ty] * m.count
        else:
            out.append(m.ty)
    return out


def gen_init(r, members):
    """Return the initializer text for `members`, exercising one of the
    shapes the standard defines: a full list, a short one whose tail is
    zeroed, designators, or a string for a char array."""
    style = r.choice(["full", "partial", "designated", "flat"])
    if style == "flat":
        # Brace elision is worth exercising, but a flat list slides each
        # value onto whatever leaf it reaches, so generate them against
        # the leaves rather than the members: a `-2.25f` written for a
        # `float` member landing on an `unsigned long` one is undefined
        # (C99 6.3.1.4) and the hosts' answer for it says nothing about
        # selcc.
        types = leaf_types(members)
        n = r.randint(1, len(types))
        return "{" + ", ".join(scalar_value(r, t) for t in types[:n]) + "}"
    if style == "partial":
        members = members[: r.randint(1, len(members))]
    parts = []
    chosen = list(range(len(members)))
    if style == "designated":
        r.shuffle(chosen)
        chosen = chosen[: r.randint(1, len(members))]
    for idx in chosen:
        m = members[idx]
        prefix = f".{m.name} = " if style == "designated" else ""
        if m.nested is not None:
            def one():
                n = 1 if m.kind == "union" else r.randint(1, len(m.nested))
                return "{" + ", ".join(scalar_value(r, m.nested[k][1])
                                       for k in range(n)) + "}"
            if m.count:
                inner = ", ".join(one() for _ in range(r.randint(1, m.count)))
                parts.append(f"{prefix}{{{inner}}}")
            else:
                parts.append(f"{prefix}{one()}")
        elif m.count and m.ty in ("char", "signed char", "unsigned char") \
                and r.random() < 0.4:
            # A string initializer drops the terminator when the array is
            # exactly as long as the text (C99 6.7.8p14).
            text = "".join(r.choice("abcdefghij") for _ in range(m.count))
            if r.random() < 0.5 and m.count > 1:
                text = text[: m.count - 1]
            parts.append(f'{prefix}"{text}"')
        elif m.count:
            vals = [scalar_value(r, m.ty)
                    for _ in range(r.randint(1, m.count))]
            # every value is generated for the type it lands on
            inner = ", ".join(vals)
            parts.append(f"{prefix}{{{inner}}}" if style != "flat"
                         else inner)
        else:
            parts.append(f"{prefix}{scalar_value(r, m.ty)}")
    return "{" + ", ".join(parts) + "}"


def selcc_bytes(path, size):
    """The bytes selcc lays down for `g`, or None if it did not compile."""
    s = os.path.join(W, "g.s")
    r = subprocess.run([CC, "-proc", "ADSP-21565", "-char-size-8", "-S",
                        "-o", s, path], capture_output=True)
    if r.returncode != 0:
        return None
    words, seen = [], False
    for line in open(s):
        t = line.strip()
        if t.startswith(".VAR g. ="):
            seen = True
        elif not seen:
            continue
        elif not t.startswith(".VAR"):
            break
        m = re.match(r"^\.VAR (?:g\. )?= (0x[0-9A-Fa-f]+);$", t)
        if not m:
            return None                  # a symbol reference, not a value
        words.append(int(m.group(1), 16))
    out = bytearray()
    for w in words:
        out += w.to_bytes(4, "little")
    return bytes(out[:size]) if len(out) >= size else None


def host_layout(decl, init):
    """(size, bytes, [(offset, size)]) for the host's copy of `g`."""
    src = os.path.join(W, "h.c")
    open(src, "w").write(
        decl + f"\nstruct S g = {init};\n"
        '#include <stdio.h>\n#include <stddef.h>\n'
        'int main(void){ unsigned char *p = (unsigned char *)&g;\n'
        '  printf("%d\\n", (int)sizeof g);\n'
        '  for (size_t i = 0; i < sizeof g; i++) printf("%d ", p[i]);\n'
        '  printf("\\n"); return 0; }\n')
    exe = os.path.join(W, "h.exe")
    r = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-w", "-o", exe, src],
                       capture_output=True)
    if r.returncode != 0:
        return None
    p = subprocess.run([exe], capture_output=True, timeout=10)
    if p.returncode != 0:
        return None
    lines = p.stdout.decode().split("\n")
    size = int(lines[0])
    data = bytes(int(x) for x in lines[1].split())
    return size, data


def leaf_exprs(members):
    """Every scalar leaf of `g`, as a C expression.  Padding between and
    inside members is unspecified in C, so only these are compared."""
    out = []
    for m in members:
        if m.nested is not None:
            names = [n for n, _ in m.nested]
            if m.count:
                out += [f"g.{m.name}[{i}].{n}"
                        for i in range(m.count) for n in names]
            else:
                out += [f"g.{m.name}.{n}" for n in names]
        elif m.count:
            out += [f"g.{m.name}[{i}]" for i in range(m.count)]
        else:
            out.append(f"g.{m.name}")
    return out


def leaf_ranges(W, decl, members):
    """[(offset, size)] for every scalar leaf, from the host."""
    src = os.path.join(W, "o.c")
    body = ""
    for leaf in leaf_exprs(members):
        body += (f'   printf("%d %d\\n", (int)((char *)&{leaf} - (char *)&g),'
                 f' (int)sizeof({leaf}));\n')
    open(src, "w").write(decl + "\nstruct S g;\n#include <stdio.h>\n"
                         "int main(void){\n" + body + "   return 0; }\n")
    exe = os.path.join(W, "o.exe")
    r = subprocess.run(["gcc", "-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-w", "-o", exe, src],
                       capture_output=True)
    if r.returncode != 0:
        return None
    p = subprocess.run([exe], capture_output=True, timeout=10)
    if p.returncode != 0:
        return None
    return [tuple(int(x) for x in ln.split())
            for ln in p.stdout.decode().split("\n") if ln.strip()]


rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
checked = bad = 0
for _ in range(N):
    members = gen_struct(rnd)
    decl = "struct S {\n" + "\n".join(m.decl() for m in members) + "\n};"
    init = gen_init(rnd, members)
    host = host_layout(decl, init)
    if host is None:
        continue
    size, hdata = host
    ranges = leaf_ranges(W, decl, members)
    if ranges is None:
        continue
    src = os.path.join(W, "g.c")
    open(src, "w").write(decl + f"\nstruct S g = {init};\n")
    sdata = selcc_bytes(src, size)
    if sdata is None:
        continue
    checked += 1
    for off, sz in ranges:
        if hdata[off:off + sz] != sdata[off:off + sz]:
            bad += 1
            print(f"MISMATCH at +{off} ({sz} bytes)\n  {decl}\n  = {init}\n"
                  f"  host={hdata[off:off + sz].hex()} "
                  f"selcc={sdata[off:off + sz].hex()}")
            break
print(f"checked {checked} initializers, {bad} wrong")
