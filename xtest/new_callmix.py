#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_callmix.py --- calls of every kind passing and returning structs, against the host
# Copyright (c) 2026 Jakob Kastelic
"""Emit cctest cases that mix the ways C passes arguments and results.

new_abi.py, new_aggregate.py and new_varargs.py each take one way of
calling at a time.  Here one program mixes them all, and lets each feed
the others:

  * prototyped functions, old-style (K&R) definitions called through a
    declaration without a prototype, so that the caller applies the
    default argument promotions (char and short to int, float to
    double) and the callee converts back (C99 6.5.2.2p6, 6.9.1p10), and
    variadic functions reading their arguments, structs among them,
    with va_arg;
  * each called directly and through a function pointer of the matching
    kind;
  * parameters of every scalar width, float and double, structs from
    one byte to several dozen by value, and pointers to structs, on both
    sides of the register arguments;
  * struct results assigned, read in place (`f().m`), passed straight on
    as another call's argument, chosen by a conditional and returned on
    up a chain of calls; compound literals as arguments;
  * a callee changing its struct parameter, which must leave the
    caller's object alone, and reading the same object through a
    pointer passed beside it.

Callees call only functions defined before them, so there is no
recursion; some are noinline, so both the inlined and the called forms
are reached.  Values stay defined: unsigned arithmetic, narrowing
conversions (which wrap on all three compilers), and floats and doubles
that are multiples of a quarter well inside their precision.  gcc and
clang give the expected value.

usage: new_callmix.py [count] [seed]
"""

import pathlib
import random
import sys

import case_header
import new_csmith

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# tag: C type
SCALARS = {
    "c": "char", "sc": "signed char", "uc": "unsigned char", "sh": "short",
    "us": "unsigned short", "si": "int", "ui": "unsigned", "sl": "long long",
    "ul": "unsigned long long", "fl": "float", "db": "double",
}
# What a variadic or unprototyped call passes for each (6.5.2.2p6).
PROMOTED = {"c": "int", "sc": "int", "uc": "int", "sh": "int", "us": "int", "fl": "double"}


MAX_LEAVES = 24


class Struct:
    def __init__(self, name, members):
        self.name = name            # "S0"
        self.members = members      # [(member, type)], type a tag, Struct or (tag, n)

    def leaves(self, ref):
        """(access, tag) for every scalar in an object `ref` of this type."""
        out = []
        for m, t in self.members:
            if isinstance(t, Struct):
                out += t.leaves(f"{ref}.{m}")
            elif isinstance(t, tuple):
                out += [(f"{ref}.{m}[{k}]", t[0]) for k in range(t[1])]
            else:
                out.append((f"{ref}.{m}", t))
        return out


def ctype(t):
    if isinstance(t, Struct):
        return f"struct {t.name}"
    if isinstance(t, tuple) and t[0] == "ptr":
        return f"struct {t[1].name} *"
    return SCALARS[t]


def fold(ref, tag):
    """The value of scalar `ref` as an unsigned."""
    if tag in ("fl", "db"):
        return f"(unsigned)(int)({ref} * 4)"
    if tag in ("sl", "ul"):
        return f"(unsigned)({ref} ^ ({ref} >> 32))"
    return f"(unsigned)({ref})"


def from_acc(tag, acc, k):
    """A value of type `tag` made from the unsigned `acc`."""
    if tag in ("fl", "db"):
        return f"({SCALARS[tag]})(int)(({acc} >> {k % 9}) & 0x3ff) * 0.25{'f' if tag == 'fl' else ''} - 64"
    if tag in ("sl", "ul"):
        return f"({SCALARS[tag]})(((unsigned long long){acc} << {k % 29 + 3}) ^ {acc} ^ {k}u)"
    return f"({SCALARS[tag]})({acc} * {2 * k + 1}u + {k}u)"


class Fn:
    def __init__(self, name, params, ret, style, noinline):
        self.name, self.params, self.ret, self.style, self.noinline = name, params, ret, style, noinline
        self.body = ""


class Case:
    def __init__(self, rnd):
        self.r = rnd
        self.structs = []
        self.fns = []
        self.globals = []
        self.n = 0

    def fresh(self, base):
        self.n += 1
        return f"{base}{self.n}"

    def make_structs(self):
        r = self.r
        for k in range(r.randint(1, 4)):
            members = []
            for m in range(r.choice([1, 1, 2, 3, 4, 6, 9])):
                x = r.random()
                # At most MAX_LEAVES scalars a struct: one nesting larger
                # ones made each by-value temporary hundreds of words, and
                # a function with dozens of them past the board's stack.
                fits = [s for s in self.structs
                        if len(Struct("", members).leaves("")) + len(s.leaves("")) <= MAX_LEAVES]
                if x < 0.15 and fits:
                    members.append((f"m{m}", r.choice(fits)))
                elif x < 0.3:
                    members.append((f"m{m}", (r.choice(list(SCALARS)), r.randint(1, 5))))
                else:
                    members.append((f"m{m}", r.choice(list(SCALARS))))
            self.structs.append(Struct(f"S{k}", members))

    def ptype(self):
        r = self.r
        x = r.random()
        if x < 0.35:
            return r.choice(self.structs)
        if x < 0.42:
            return ("ptr", r.choice(self.structs))
        return r.choice(list(SCALARS))

    def make_fns(self):
        r = self.r
        for k in range(r.randint(2, 6)):
            style = r.choice(["proto", "proto", "knr", "var"])
            n = r.randint(1, 8)
            params = [(f"a{j}", self.ptype()) for j in range(n)]
            ret = r.choice(self.structs + ["ui", "ui", "sl", "db", "sh"])
            fn = Fn(f"f{k}", params, ret, style, r.random() < 0.4)
            fn.body = self.fn_body(fn)
            self.fns.append(fn)

    def value(self, t, depth, scope):
        """An expression of type `t` for an argument."""
        r = self.r
        if isinstance(t, tuple) and t[0] == "ptr":
            g = self.global_of(t[1])
            return f"&{g}"
        if isinstance(t, Struct):
            makers = [f for f in self.callable(scope) if f.ret is t]
            x = r.random()
            if makers and depth < 2 and x < 0.4:
                return self.call(r.choice(makers), depth + 1, scope)
            if x < 0.6:
                return self.compound(t)
            return self.global_of(t)
        v = r.randint(-200, 200) if t not in ("uc", "us", "ui", "ul") else r.randint(0, 60000)
        if t in ("fl", "db"):
            return f"({SCALARS[t]}){v / 4!r}"
        if t in ("c", "sc", "uc"):
            v &= 0x7f
        scal = [f for f in self.callable(scope) if f.ret in ("ui", "sl", "sh")]
        # Not into a float: an integer of more than 24 bits rounds there.
        if scal and depth < 2 and t not in ("fl", "db") and r.random() < 0.2:
            return f"({SCALARS[t]}){self.call(r.choice(scal), depth + 1, scope)}"
        return f"({SCALARS[t]}){v}"

    def compound(self, s):
        """A compound literal of struct `s` (C99 6.5.2.5)."""
        vals = []
        for _, t in s.leaves("x"):
            v = self.r.randint(0, 120)
            vals.append(f"{v / 4!r}" if t in ("fl", "db") else str(v))
        return f"(struct {s.name}){{{', '.join(vals)}}}"

    def global_of(self, s):
        """A file-scope object of struct `s`, with an initializer."""
        name = self.fresh("gs")
        vals = []
        for _, t in s.leaves("x"):
            v = self.r.randint(0, 99)
            vals.append(f"{v / 4!r}" if t in ("fl", "db") else str(v))
        self.globals.append(f"static struct {s.name} {name} = {{{', '.join(vals)}}};")
        return name

    def callable(self, scope):
        """Functions a body may call: those defined before it."""
        return self.fns if scope is None else self.fns[:scope]

    def call(self, f, depth, scope):
        """A call of f, direct or through a pointer of the matching kind."""
        args = [self.value(t, depth, scope) for _, t in f.params]
        if f.style == "var":
            args = [str(len(args))] + args
        how = f.name
        if self.r.random() < 0.3:
            how = f"p_{f.name}"
        return f"{how}({', '.join(args)})"

    def fn_body(self, fn):
        r = self.r
        k = len(self.fns)
        out = [f"   unsigned acc = {r.randint(1, 1 << 20)}u;"]
        reads = []
        if fn.style == "var":
            out.append("   va_list ap;")
            for name, t in fn.params:
                out.append(f"   {ctype(t)} {name};")
            out.append("   va_start(ap, n);")
            for name, t in fn.params:
                pt = PROMOTED.get(t, ctype(t)) if not isinstance(t, (Struct, tuple)) else ctype(t)
                out.append(f"   {name} = ({ctype(t)})va_arg(ap, {pt});" if not isinstance(t, Struct)
                           else f"   {name} = va_arg(ap, {pt});")
            out.append("   va_end(ap);")
            out.append("   acc += (unsigned)n;")
        for name, t in fn.params:
            if isinstance(t, Struct):
                reads += t.leaves(name)
            elif isinstance(t, tuple):
                reads += t[1].leaves(f"(*{name})")
            else:
                reads.append((name, t))
        for ref, t in reads:
            out.append(f"   acc = acc * 31u + {fold(ref, t)};")
        sparams = [(n, t) for n, t in fn.params if isinstance(t, Struct)]
        if sparams and r.random() < 0.6:
            n, t = r.choice(sparams)
            ref, tag = r.choice(t.leaves(n))
            out.append(f"   {ref} = {from_acc(tag, 'acc', 7)};")
            out.append(f"   acc = acc * 31u + {fold(ref, tag)};")
            ptrs = [(m, u) for m, u in fn.params if isinstance(u, tuple) and u[1] is t]
            if ptrs:
                m, _ = ptrs[0]
                pref, ptag = t.leaves(f"(*{m})")[0]
                out.append(f"   acc = acc * 31u + {fold(pref, ptag)};")
        calls = self.callable(k)
        for _ in range(r.randint(0, 2) if calls else 0):
            g = r.choice(calls)
            out += self.use(g, k, "acc")
        if isinstance(fn.ret, Struct):
            out.append(f"   {{ struct {fn.ret.name} res;")
            for j, (ref, tag) in enumerate(fn.ret.leaves("res")):
                out.append(f"      {ref} = {from_acc(tag, 'acc', j)};")
            out.append("      return res;\n   }")
        else:
            out.append(f"   return {from_acc(fn.ret, 'acc', 3)};")
        return "\n".join(out)

    def use(self, g, scope, acc):
        """Statements calling g and folding what it returns into `acc`."""
        r = self.r
        c = self.call(g, 0, scope)
        if not isinstance(g.ret, Struct):
            return [f"   {acc} = {acc} * 31u + {fold('(' + c + ')', g.ret)};"]
        leaves = g.ret.leaves("t")
        x = r.random()
        if x < 0.3:
            ref, tag = r.choice(g.ret.leaves(f"({c})"))
            return [f"   {acc} = {acc} * 31u + {fold(ref, tag)};"]
        takers = [f for f in self.callable(scope) if any(t is g.ret for _, t in f.params)]
        if x < 0.5 and takers:
            f = r.choice(takers)
            args = [c if t is g.ret else self.value(t, 1, scope) for _, t in f.params]
            if f.style == "var":
                args = [str(len(args))] + args
            inner = f"{f.name}({', '.join(args)})"
            if isinstance(f.ret, Struct):
                ref, tag = r.choice(f.ret.leaves(f"({inner})"))
                return [f"   {acc} = {acc} * 31u + {fold(ref, tag)};"]
            return [f"   {acc} = {acc} * 31u + {fold('(' + inner + ')', f.ret)};"]
        if x < 0.65:
            c2 = self.call(g, 0, scope)
            out = [f"   {{ struct {g.ret.name} t = ({acc} & 1u) ? {c} : {c2};"]
        else:
            out = [f"   {{ struct {g.ret.name} t;", f"      t = {c};"]
        out += [f"      {acc} = {acc} * 31u + {fold(ref, tag)};" for ref, tag in leaves]
        return out + ["   }"]

    def decl(self, f, proto=True):
        attr = "__attribute__((noinline)) " if f.noinline else ""
        ret = ctype(f.ret)
        if f.style == "knr" and not proto:
            return f"static {attr}{ret} {f.name}()"
        if f.style == "var":
            return f"static {attr}{ret} {f.name}(int n, ...)"
        return f"static {attr}{ret} {f.name}({', '.join(f'{ctype(t)} {n}' for n, t in f.params)})"

    def pointer(self, f):
        ret = ctype(f.ret)
        if f.style == "knr":
            return f"static {ret} (*const p_{f.name})() = {f.name};"
        if f.style == "var":
            return f"static {ret} (*const p_{f.name})(int, ...) = {f.name};"
        return f"static {ret} (*const p_{f.name})({', '.join(ctype(t) for _, t in f.params)}) = {f.name};"

    def definition(self, f):
        if f.style == "knr":
            head = f"static {'__attribute__((noinline)) ' if f.noinline else ''}{ctype(f.ret)} " \
                f"{f.name}({', '.join(n for n, _ in f.params)})\n" + \
                "".join(f"   {ctype(t)} {n};\n" for n, t in f.params)
        else:
            head = self.decl(f) + "\n"
        return head + "{\n" + f.body + "\n}\n"

    def text(self):
        r = self.r
        self.make_structs()
        self.make_fns()
        main = ["   unsigned acc = 7u;"]
        for _ in range(r.randint(3, 10)):
            main += self.use(r.choice(self.fns), None, "acc")
        for s in self.structs:
            if r.random() < 0.5:
                g = self.global_of(s)
                main += [f"   acc = acc * 31u + {fold(ref, tag)};" for ref, tag in s.leaves(g)]
        defs = []
        for s in self.structs:
            defs.append(f"struct {s.name} {{ " + " ".join(
                f"{ctype(t)} {m};" if not isinstance(t, tuple) else f"{SCALARS[t[0]]} {m}[{t[1]}];"
                for m, t in s.members) + " };")
        return "\n".join([
            "#include <stdarg.h>",
            "",
            *defs,
            "",
            *[self.decl(f, proto=False) + ";" for f in self.fns],
            *self.globals,
            *[self.pointer(f) for f in self.fns],
            "",
            *[self.definition(f) for f in self.fns],
            "int test_main(void)",
            "{",
            *main,
            "   return (int)(acc & 0x7fffffffu);",
            "}",
            "",
        ])


def make_case(rnd):
    return Case(rnd).text()


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 40
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    DRAFT_DIR.mkdir(exist_ok=True)
    made = 0
    for _ in range(count * 4):
        if made >= count:
            break
        text = make_case(rnd)
        try:
            expect = new_csmith.host_eval(text)
        except new_csmith.UBDetected:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_callmix_{stem}.c", f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} callmix drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
