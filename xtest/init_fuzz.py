#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# init_fuzz.py --- Compare the bytes selcc lays down for a static
# initializer with the bytes the host lays down
# Copyright (c) 2026 Jakob Kastelic
"""usage: init_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v] [-k KIND]

Static initializers are resolved entirely at compile time, so this needs
no board: the host program (gcc -m32, signed plain char as selcc has it)
prints the bytes of its own copy of the object, and selcc's copy is read
out of the `.VAR` words in the emitted assembly (four little-endian
bytes each).

Each case is one of two kinds, picked by its seed (-k KIND for one):

  struct  a static struct of scalars, arrays and nested structs and
          unions, with a full initializer list, a short one whose tail
          must be zeroed, designators in and out of order, a flat list
          that elides the braces, and strings with and without room for
          the terminator.  Only bytes inside a named leaf member are
          compared: padding between members is unspecified.
  string  a char array (plain, signed or unsigned) from a string literal
          with every escape form including hex and octal, an embedded
          NUL, an array exactly as long as the text so the terminator is
          dropped (C99 6.7.8p14), a longer one whose tail is zeroed, and
          an unsized one taking its length from the literal; every byte
          is compared.

The loop, the seeds and the log are fuzzloop.py's (lane init); verdicts
PASS, SKIP (the object holds an address, not a value), MISMATCH, SIZE
(selcc laid down fewer bytes than the object's size), REJECTED (selcc
refused what gcc takes), CRASH, TIMEOUT.
"""

import random
import sys
import tempfile
from pathlib import Path

import fuzzloop as fl
import scratch

scratch.private_tmpdir()

# ---- aggregates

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

# ---- strings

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

# ---- the harness

def host_dump(d, text, sym, leaves):
    """(size, bytes, [(offset, size)] of each leaf) of the host's `sym`,
    or None if gcc refuses it."""
    body = "".join(f'   printf("%d %d\\n", (int)((char *)&{x} - (char *)&{sym}), (int)sizeof({x}));\n'
                   for x in leaves)
    src = d / "h.c"
    src.write_text(text + '\n#include <stdio.h>\n'
                   f'int main(void){{ const unsigned char *p = (const unsigned char *)&{sym};\n'
                   f'   printf("%d\\n", (int)sizeof {sym});\n'
                   f'   for (int i = 0; i < (int)sizeof {sym}; i++) printf("%d ", p[i]);\n'
                   f'   printf("\\n");\n{body}   return 0; }}\n')
    out = fl.host_run(["gcc", *fl.HOST, "-pedantic-errors"], [src], d / "h.exe")
    if out is None:
        return None
    lines = out.split("\n")
    size = int(lines[0])
    data = bytes(int(x) for x in lines[1].split())
    ranges = [tuple(int(x) for x in ln.split()) for ln in lines[2:] if ln.strip()]
    return size, data, ranges or [(0, size)]

def struct_case(r):
    members = gen_struct(r)
    decl = "struct S {\n" + "\n".join(m.decl() for m in members) + "\n};"
    return f"{decl}\nstruct S g = {gen_init(r, members)};\n", "g", leaf_exprs(members)

def string_case(r):
    text, want = gen_string(r)
    elem = r.choice(["char", "unsigned char", "signed char"])
    shape = r.choice(["exact", "longer", "unsized"])
    n = len(want)
    dim = {"exact": str(n or 1), "longer": str(n + r.randint(1, 5)), "unsized": ""}[shape]
    return f'{elem} s[{dim}] = "{text}";\n', "s", []

KINDS = {"struct": struct_case, "string": string_case}

def one(seed, d, only):
    r = random.Random(f"init:{seed}")
    kind = only or r.choice(sorted(KINDS))
    text, sym, leaves = KINDS[kind](r)
    h = host_dump(d, text, sym, leaves)
    if h is None:
        raise fl.Skip(f"{kind}: gcc refuses it")
    size, hdata, ranges = h
    src = d / "g.c"
    src.write_text(text)
    p = fl.selcc([*fl.PROC, "-S", "-o", d / "g.s", src], text)
    if p is None:
        raise fl.Fail("REJECTED", f"{kind}: selcc refused what gcc takes", text)
    sdata = fl.var_bytes((d / "g.s").read_text(), sym)
    if sdata is None:
        raise fl.Skip(f"{kind}: no plain data")
    if len(sdata) < size:
        raise fl.Fail("SIZE", f"{kind}: selcc laid down {len(sdata)} bytes of {size}", text)
    for off, sz in ranges:
        if hdata[off:off + sz] != sdata[off:off + sz]:
            raise fl.Fail("MISMATCH", f"{kind} at +{off} ({sz} bytes): host {hdata[off:off + sz].hex()}"
                          f" selcc {sdata[off:off + sz].hex()}", text)
    return "PASS"

def main(argv):
    ap = fl.options(__doc__, 200)
    ap.add_argument("-k", choices=sorted(KINDS), default=None)
    a = fl.parse(ap, argv)
    with tempfile.TemporaryDirectory(prefix="init_fuzz_") as td:
        return fl.loop(a, "init", lambda s: one(s, Path(td), a.k))

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
