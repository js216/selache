#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_initcase.py --- a random initializer as a cctest case, for run.py fuzz
# Copyright (c) 2026 Jakob Kastelic
"""Write one random initializer case: an aggregate type, a brace list for
it, and test_main folding every byte the list sets into a checksum.

The list mixes what C99 6.7.8 allows: positional items, designators of
members, elements and chains of both, designators that override earlier
items, brace elision into nested arrays, structures and unions, strings
for char arrays, and brace lists of their own.  The same list initializes
a static object, an automatic one, and an automatic one some of whose
items read a volatile, so the file-scope emitter, the folded local path
and the run-time path each meet it.  gcc and clang (new_csmith.host_eval,
UBSan on) give the expected value.

The list stays valid C: a model of the initialization cursor (p17, p20)
keeps every item inside the object, so a refusal from selcc is a finding,
not noise.  A union is initialized through its first member alone, and no
designator reaches into one: gcc and clang part ways over the bytes of a
union whose member a later item changes, or of an array a string set and
a later item changes, so a case has strings or designators, not both.
Each union member is four bytes, the last a char[4] the checksum reads
through.  A string stands only where a char array is its list's own
subobject, as gcc takes one.

usage: new_initcase.py --report --seed N [--out-dir DIR]
"""

import argparse
import json
import pathlib
import random

import new_csmith

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent

# (name, how a value of it is drawn)
SCALARS = {
    "int": lambda r: r.choice([r.randint(-99, 99), r.randint(-2**31, 2**31 - 1)]),
    "unsigned": lambda r: r.randint(0, 2**32 - 1),
    "short": lambda r: r.randint(-32768, 32767),
    "unsigned char": lambda r: r.randint(0, 255),
    "char": lambda r: r.randint(1, 120),
    "long long": lambda r: r.randint(-2**63, 2**63 - 1),
}


class Ty:
    """A type: `kind` is "scalar" (name), "array" (elem, n), "struct" or
    "union" (members, a list of (name, Ty)); `tag` names an aggregate."""

    def __init__(self, kind, name=None, elem=None, n=0, members=None, tag=None):
        self.kind, self.name, self.elem, self.n, self.members, self.tag = kind, name, elem, n, members or [], tag

    def aggregate(self):
        return self.kind != "scalar"

    def chars(self):
        return self.kind == "array" and self.elem.kind == "scalar" and self.elem.name == "char"

    def subs(self):
        """The subobjects in order: (designator text, type)."""
        if self.kind == "array":
            return [(f"[{i}]", self.elem) for i in range(self.n)]
        return [(f".{m}", t) for m, t in self.members]

    def positional(self):
        """How many subobjects positional items reach: a union's first."""
        return 1 if self.kind == "union" else len(self.subs())

    def spell(self, decl):
        """`decl` declared with this type."""
        if self.kind == "scalar":
            return f"{self.name} {decl}"
        if self.kind == "array":
            return self.elem.spell(f"{decl}[{self.n}]")
        return f"{self.kind} {self.tag} {decl}"


class Gen:
    def __init__(self, seed):
        self.r = random.Random(f"initcase:{seed}")
        self.tags = []      # (tag, Ty), definitions in order
        self.z = False      # whether the list being drawn reads `z`
        # Strings or designators, not both: gcc and clang part ways over
        # an array a string set and a later item changes.
        self.strings = self.r.random() < 0.25

    # ---- types ----

    def scalar(self):
        return Ty("scalar", name=self.r.choice(list(SCALARS)))

    def union(self):
        r = self.r
        members = []
        for i, t in enumerate(r.sample(["int", "unsigned", "short2", "half"], r.randint(1, 3))):
            name = f"u{i}"
            if t == "short2":
                members.append((name, Ty("array", elem=Ty("scalar", name="short"), n=2)))
            elif t == "half":
                tag = f"h{len(self.tags)}"
                h = Ty("struct", members=[("lo", Ty("scalar", name="short")), ("hi", Ty("scalar", name="short"))], tag=tag)
                self.tags.append((tag, h))
                members.append((name, h))
            else:
                members.append((name, Ty("scalar", name=t)))
        members.append(("raw", Ty("array", elem=Ty("scalar", name="unsigned char"), n=4)))
        tag = f"u{len(self.tags)}"
        u = Ty("union", members=members, tag=tag)
        self.tags.append((tag, u))
        return u

    def ty(self, depth):
        r = self.r
        k = r.random()
        if depth >= 3 or k < 0.3:
            return self.scalar()
        if k < 0.55:
            elem = Ty("scalar", name="char") if r.random() < 0.2 else self.ty(depth + 1)
            return Ty("array", elem=elem, n=r.randint(1, 4 if elem.chars() or elem.kind == "scalar" else 3))
        if k < 0.85:
            members = [(f"m{i}", self.ty(depth + 1)) for i in range(r.randint(1, 4))]
            tag = f"s{len(self.tags)}"
            s = Ty("struct", members=members, tag=tag)
            self.tags.append((tag, s))
            return s
        return self.union()

    def top(self):
        r = self.r
        if r.random() < 0.5:
            return Ty("array", elem=self.ty(1), n=r.randint(2, 3))
        members = [(f"m{i}", self.ty(1)) for i in range(r.randint(2, 4))]
        tag = f"s{len(self.tags)}"
        s = Ty("struct", members=members, tag=tag)
        self.tags.append((tag, s))
        return s

    # ---- values ----

    def value(self, t):
        v = SCALARS[t.name](self.r)
        if t.name == "unsigned":
            text = f"{v}u"
        elif t.name == "long long":
            text = f"{v}ll" if v != -2**63 else "(-9223372036854775807ll - 1)"
        elif t.name == "int" and v == -2**31:
            text = "(-2147483647 - 1)"
        else:
            text = str(v)
        if self.r.random() < 0.15:
            self.z = True
            return f"({text} + z)" if t.name != "long long" else f"({text} + (long long)z)"
        return text

    def string(self, t):
        n = self.r.randint(0, t.n)
        return '"' + "".join(self.r.choice("abcxyz") for _ in range(n)) + '"'

    # ---- lists ----

    def brace(self, t, depth):
        """A brace list for `t`, valid by the cursor model."""
        if t.kind == "scalar":
            return self.value(t)
        r = self.r
        if t.kind == "union":
            # One item, for the first member: gcc and clang part ways
            # over the bytes of a union whose member a later item changes.
            return "{" + self.apply([[t, 0]], depth) + "}"
        items = []
        # The open levels, innermost last: [type, next index].  The first
        # is this list's object; the others are levels brace elision opened.
        stack = [[t, 0]]
        for _ in range(r.randint(1, 10 if depth == 0 else 6)):
            if items and r.random() < 0.1:
                break
            if not self.strings and r.random() < 0.3:
                # A designator chain from the object, setting the cursor.
                path, sub = [], t
                stack = [[t, 0]]
                while True:
                    # Never into a union: see above.
                    subs = sub.subs()
                    choices = [k for k, (_, st) in enumerate(subs) if st.kind != "union"]
                    if not choices:
                        path = None
                        break
                    i = r.choice(choices)
                    path.append(subs[i][0])
                    stack[-1][1] = i
                    nxt = subs[i][1]
                    if not nxt.aggregate() or r.random() < 0.5:
                        break
                    stack.append([nxt, 0])
                    sub = nxt
                if path is None:
                    break
                text = self.apply(stack, depth)
                if text is None:
                    break
                items.append("".join(path) + " = " + text)
            else:
                # The next subobject a positional item reaches.
                while stack[-1][1] >= stack[-1][0].positional():
                    if len(stack) == 1:
                        stack = None
                        break
                    stack.pop()
                    stack[-1][1] += 1
                if stack is None:
                    break
                text = self.apply(stack, depth)
                if text is None:
                    break
                items.append(text)
        if not items:
            items.append(self.first_leaf_value(t))
        return "{" + ", ".join(items) + "}"

    def first_leaf_value(self, t):
        while t.aggregate():
            t = t.subs()[0][1]
        return self.value(t)

    def apply(self, stack, depth):
        """The value for the subobject at the cursor; moves the cursor on."""
        r = self.r
        top = stack[-1]
        sub = top[0].subs()[top[1]][1]
        if not sub.aggregate():
            top[1] += 1
            return self.value(sub)
        # A string where the list is the array's own level: gcc refuses
        # one that brace elision would take into the array's element.
        if self.strings and sub.chars() and len(stack) == 1 and r.random() < 0.6:
            top[1] += 1
            return self.string(sub)
        if depth < 3 and r.random() < 0.45:
            top[1] += 1
            return self.brace(sub, depth + 1)
        # A scalar with the braces elided: down to the first leaf, which
        # the levels opened on the way keep the cursor inside.
        while sub.aggregate():
            stack.append([sub, 0])
            sub = sub.subs()[0][1]
        stack[-1][1] += 1
        return self.value(sub)

    # ---- the checksum ----

    def leaves(self, t, expr, out):
        if t.kind == "scalar":
            out.append((expr, t.name))
        elif t.kind == "union":
            for i in range(4):
                out.append((f"{expr}.raw[{i}]", "unsigned char"))
        else:
            for d, s in t.subs():
                self.leaves(s, expr + d, out)


def case(seed):
    g = Gen(seed)
    t = g.top()
    g.z = False
    init_l = g.brace(t, 0)
    uses_z = g.z
    # The static object's list: the same shape, no `z`.
    init_g = init_l.replace(" + (long long)z)", ")").replace(" + z)", ")")
    leaves = []
    g.leaves(t, "", leaves)
    defs = []
    for tag, a in g.tags:
        body = " ".join(m.spell(n) + ";" for n, m in a.members)
        defs.append(f"{a.kind} {tag} {{ {body} }};")
    fold = []
    for obj in ("g", "l", "v"):
        for expr, ty in leaves:
            if ty == "long long":
                w = f"(unsigned long long){obj}{expr}"
                fold.append(f"   h = h * 31u + (unsigned)({w} ^ ({w} >> 32));")
            else:
                fold.append(f"   h = h * 31u + (unsigned){obj}{expr};")
        fold.append("   h ^= h >> 13;")
    src = "\n".join([
        "",
        *defs,
        "",
        f"static {t.spell('g')} = {init_g};",
        "",
        "int test_main(void)",
        "{",
        "   volatile int z = 0;",
        f"   {t.spell('l')} = {init_g};",
        f"   {t.spell('v')} = {init_l};",
        "   unsigned h = 0;",
        *fold,
        "   return (int)(h & 0x7fffffffu);",
        "}",
        "",
    ])
    return src, uses_z


def report(args):
    seed = args.seed
    stem = f"{seed:08x}"
    out_dir = pathlib.Path(args.out_dir) if args.out_dir else SCRIPT_DIR / "draft_cases"
    out_dir.mkdir(parents=True, exist_ok=True)
    body, _ = case(seed)
    head = (f"// SPDX-License-Identifier: GPL-3.0\n"
            f"// cctest_init_{stem}.c --- random initializer, seed {seed}\n"
            f"// Copyright (c) 2026 Jakob Kastelic\n")
    rec = {"seed": seed, "profile": "init", "stem": stem, "lines": body.count("\n")}
    try:
        expect = new_csmith.host_eval(head + body)
    except new_csmith.UBDetected as e:
        rec.update(status="reject", reason=str(e))
        print(json.dumps(rec))
        return
    path = out_dir / f"cctest_init_{stem}.c"
    path.write_text(new_csmith.insert_expect(head + body, expect))
    rec.update(status="ok", expect=expect, path=str(path))
    print(json.dumps(rec))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--seed", type=int, required=True)
    ap.add_argument("--out-dir", default=None)
    ap.add_argument("--report", action="store_true",
                    help="print a JSON line describing the attempt (always the mode run.py uses)")
    report(ap.parse_args())


if __name__ == "__main__":
    main()
