#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_volatile.py --- volatile objects, signal handlers and longjmp, against the host
# Copyright (c) 2026 Jakob Kastelic
"""Emit cctest cases built around volatile accesses and handlers.

csmith writes few volatiles and no handler at all, yet these are where a
compiler's freedom to keep a value in a register, merge two accesses or
move one past a call ends (C99 5.1.2.3, 6.7.3p6).  Each case mixes:

  * volatile scalars of every width, plain char and short among them
    (whose stores are read-modify-writes of a word here), float and
    long long, at file scope and as locals; volatile arrays reached at
    constant and computed indices and through pointers to volatile; a
    volatile struct, a struct with one volatile member, a volatile
    pointer, and volatile unsigned bit-fields, each changed by
    compound assignments, increments and loops that run on a volatile
    count;
  * signal handlers, which are the interrupt handlers C knows: each is
    installed with signal() and run with raise(), and changes volatile
    sig_atomic_t flags, other volatiles and plain globals, which the
    code after raise() must read afresh (7.14.1.1p5 lets a handler
    reached through raise touch any object);
  * setjmp and longjmp out of a nested call, after which the volatile
    locals changed since setjmp hold their last values (7.13.2.1p3);
    nothing else changed there is read again.

Every value is computed in unsigned arithmetic or converted to a signed
type that holds it (a narrowing conversion wraps, as selcc, gcc and clang
all define it), floats only add and multiply values that stay exact, and
a handler is installed again before every raise, as libsel and the host
reset it differently.  A case returns a checksum of everything it
touched; gcc and clang give the expected value.

usage: new_volatile.py [count] [seed]
"""

import pathlib
import random
import sys

import case_header
import new_csmith
import volorder

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# tag: (C type, unsigned type its value is computed in, bits)
TYPES = {
    "c": ("char", "unsigned", 8),
    "sc": ("signed char", "unsigned", 8),
    "uc": ("unsigned char", "unsigned", 8),
    "sh": ("short", "unsigned", 16),
    "us": ("unsigned short", "unsigned", 16),
    "si": ("int", "unsigned", 32),
    "ui": ("unsigned", "unsigned", 32),
    "sl": ("long long", "unsigned long long", 64),
    "ul": ("unsigned long long", "unsigned long long", 64),
    "fl": ("float", None, 32),
}
SIGNALS = ["SIGINT", "SIGTERM", "SIGFPE", "SIGILL"]


class Obj:
    """An lvalue the case reads and changes: `ref` spells it, `tag` its
    type, `width` a bit-field's; `where` is "global" or "local"."""

    def __init__(self, ref, tag, where, width=0, volatile=True):
        self.ref, self.tag, self.where, self.width, self.volatile = ref, tag, where, width, volatile


class Case:
    def __init__(self, rnd):
        self.r = rnd
        self.decls = []
        self.locals = []
        self.objs = []
        self.handlers = []
        self.n = 0

    def name(self, base):
        self.n += 1
        return f"{base}{self.n}"

    def init(self, tag):
        r = self.r
        if tag == "fl":
            return f"{r.randint(-64, 64) / 4.0!r}f"
        _, _, bits = TYPES[tag]
        lo = -(1 << (bits - 1)) if tag in ("c", "sc", "sh", "si", "sl") else 0
        hi = (1 << (bits - 1)) - 1 if lo else (1 << bits) - 1
        if tag == "c":
            lo, hi = 1, 120
        v = r.choice([r.randint(lo, hi), r.randint(max(lo, -99), min(hi, 99))])
        if v < 0:
            return f"({v + 1}{'LL' if bits == 64 else ''} - 1)"
        return f"{v}{'u' if not lo and tag != 'c' else ''}{'LL' if bits == 64 else ''}"

    def declare(self):
        r = self.r
        for _ in range(r.randint(3, 8)):
            tag = r.choice(list(TYPES))
            name = self.name("v")
            self.decls.append(f"static volatile {TYPES[tag][0]} {name} = {self.init(tag)};")
            self.objs.append(Obj(name, tag, "global"))
        for _ in range(r.randint(1, 4)):
            tag = r.choice(list(TYPES))
            name = self.name("g")
            self.decls.append(f"static {TYPES[tag][0]} {name} = {self.init(tag)};")
            self.objs.append(Obj(name, tag, "global", volatile=False))
        if r.random() < 0.7:
            tag = r.choice(list(TYPES))
            n = r.randint(2, 6)
            name = self.name("va")
            vals = ", ".join(self.init(tag) for _ in range(n))
            self.decls.append(f"static volatile {TYPES[tag][0]} {name}[{n}] = {{{vals}}};")
            for k in range(n):
                self.objs.append(Obj(f"{name}[{k}]", tag, "global"))
            self.objs.append(Obj(f"{name}[ix(%d)]" % (n), tag, "global"))
            p = self.name("p")
            k = r.randrange(n)
            self.decls.append(f"static volatile {TYPES[tag][0]} *{p} = &{name}[{k}];")
            self.objs.append(Obj(f"(*{p})", tag, "global"))
            if k + 1 < n:
                self.objs.append(Obj(f"{p}[1]", tag, "global"))
        if r.random() < 0.6:
            mem = [(f"m{k}", r.choice(list(TYPES))) for k in range(r.randint(2, 4))]
            s = self.name("S")
            body = " ".join(f"{TYPES[t][0]} {m};" for m, t in mem)
            if r.random() < 0.5:
                name = self.name("vs")
                self.decls.append(f"struct {s} {{ {body} }};\nstatic volatile struct {s} {name};")
                self.objs += [Obj(f"{name}.{m}", t, "global") for m, t in mem]
            else:
                vm = r.randrange(len(mem))
                body = " ".join(f"{'volatile ' if k == vm else ''}{TYPES[t][0]} {m};"
                                for k, (m, t) in enumerate(mem))
                name = self.name("gs")
                self.decls.append(f"struct {s} {{ {body} }};\nstatic struct {s} {name};")
                self.objs += [Obj(f"{name}.{m}", t, "global", volatile=(k == vm)) for k, (m, t) in enumerate(mem)]
        if r.random() < 0.5:
            fields = [(f"f{k}", r.randint(1, 12)) for k in range(r.randint(2, 4))]
            s = self.name("B")
            body = " ".join(f"unsigned {f} : {w};" for f, w in fields)
            name = self.name("vb")
            self.decls.append(f"struct {s} {{ {body} }};\nstatic volatile struct {s} {name};")
            self.objs += [Obj(f"{name}.{f}", "ui", "global", width=w) for f, w in fields]
        if r.random() < 0.4:
            tag = r.choice([t for t in TYPES if t != "fl"])
            tgt = self.name("t")
            vp = self.name("vp")
            self.decls.append(f"static {TYPES[tag][0]} {tgt} = {self.init(tag)};")
            self.decls.append(f"static {TYPES[tag][0]} *volatile {vp} = &{tgt};")
            self.objs.append(Obj(f"(*{vp})", tag, "global", volatile=False))
        for _ in range(r.randint(0, 3)):
            tag = r.choice(list(TYPES))
            name = self.name("lv")
            self.locals.append(f"   volatile {TYPES[tag][0]} {name} = {self.init(tag)};")
            self.objs.append(Obj(name, tag, "local"))

    def sig(self, o):
        """o's value folded to an unsigned."""
        if o.tag == "fl":
            return f"fbits({o.ref})"
        if TYPES[o.tag][2] == 64:
            return f"fold64({o.ref})"
        return f"(unsigned)({o.ref})"

    def const(self, o):
        return self.r.choice([1, 2, 3, 5, 7, 0x55, 0x80, 0xff, 0x1234, 0x7fff, 0xdeadbeef])

    def update(self, o, pool=None):
        """A statement changing o, defined whatever o holds, reading
        another of `pool` (default: every object)."""
        r = self.r
        if o.tag == "fl":
            return r.choice([f"{o.ref} = {o.ref} * 0.5f + {r.randint(-8, 8)}.0f;",
                             f"{o.ref} += {r.randint(1, 4)}.0f;",
                             f"{o.ref} = -{o.ref};",
                             f"{o.ref} -= 0.25f;"])
        c = self.const(o)
        ty, uty, bits = TYPES[o.tag]
        unsigned = o.tag in ("uc", "us", "ui", "ul")
        narrow = bits < 32
        src = self.read(r.choice(pool or self.objs))
        forms = [f"{o.ref} = ({ty})(({uty}){o.ref} * {r.choice([3, 5, 31, 69069])}u + {c}u);",
                 f"{o.ref} = ({ty})(({uty}){o.ref} ^ ({uty}){src});",
                 f"{o.ref} ^= {c & 0x7f};",
                 f"{o.ref} |= {c & 0x3f};",
                 f"{o.ref} &= {c | 0x40};"]
        if unsigned or narrow:
            forms += [f"{o.ref} += {c & 0x7fff}u;" if unsigned else f"{o.ref} += {c & 0x7f};",
                      f"{o.ref}++;", f"--{o.ref};", f"{o.ref} -= {c & 0xff};"]
        if unsigned:
            forms += [f"{o.ref} <<= {r.randint(0, 7)};", f"{o.ref} >>= {r.randint(0, 7)};",
                      f"{o.ref} *= {r.choice([3, 5, 7, 255])}u;"]
        if o.width:
            forms = [f"{o.ref} = {o.ref} + {c & 0xff}u;", f"{o.ref}++;", f"{o.ref} ^= {c & 0x7ff}u;",
                     f"{o.ref} = (unsigned){src};"]
        return r.choice(forms)

    def read(self, o):
        """o's value as an unsigned expression."""
        if o.tag == "fl":
            return f"fbits({o.ref})"
        if TYPES[o.tag][2] == 64:
            return f"fold64({o.ref})"
        return f"(unsigned)({o.ref})"

    def fold(self, o):
        return f"   acc = acc * 31u + {self.sig(o)};"

    def visible(self, where):
        return [o for o in self.objs if where == "local" or o.where == "global"]

    def handler(self):
        r = self.r
        name = self.name("h")
        body = [f"   hits = hits + 1;", f"   last = s;"]
        pool = self.visible("global")
        for _ in range(r.randint(1, 4)):
            body.append("   " + self.update(r.choice(pool), pool))
        self.handlers.append(name)
        return f"static void {name}(int s)\n{{\n" + "\n".join(body) + "\n}\n"

    def stmt(self, depth, in_jmp=False):
        r = self.r
        objs = self.visible("local")
        k = r.random()
        if k < 0.35 or depth > 1:
            return ["   " + self.update(r.choice(objs)), self.fold(r.choice(objs))]
        if k < 0.5 and not in_jmp:
            i = self.name("i")
            n = r.randint(1, 6)
            body = [s for _ in range(r.randint(1, 2)) for s in self.stmt(depth + 1)]
            return [f"   {{ int {i}; for ({i} = 0; {i} < {n}; {i}++) {{"] + ["   " + s for s in body] + \
                ["      acc += (unsigned)" + i + ";", "   } }"]
        if k < 0.6:
            n = r.randint(1, 9)
            return [f"   count = 0;", f"   while (count != {n})", f"      count = count + 1;",
                    f"   do {{ count = count - 1; acc = acc * 3u + (unsigned)count; }} while (count > {r.randint(0, n)});"]
        if k < 0.8 and self.handlers:
            h = r.choice(self.handlers)
            s = r.choice(SIGNALS)
            out = [f"   if (signal({s}, {h}) == SIG_ERR)", "      return -1;",
                   f"   raise({s});", "   acc = acc * 7u + (unsigned)hits + (unsigned)last;"]
            return out + [self.fold(r.choice(self.visible("global"))) for _ in range(r.randint(1, 3))]
        if k < 0.9:
            o = r.choice(objs)
            other = r.choice(objs)
            return [f"   if ({self.read(o)} & {1 << r.randint(0, 3)}u)",
                    "   " + self.update(other), "   else",
                    "   " + self.update(o), self.fold(other)]
        o = r.choice(objs)
        return [f"   acc = acc * 5u + ({self.read(o)} > {self.read(r.choice(objs))} ? {self.read(o)} : 1u);"]

    def jmp_block(self):
        """setjmp, volatile locals changed, longjmp from a nested call;
        then only volatiles and globals are read."""
        r = self.r
        vl = [o for o in self.objs if o.where == "local"]
        if not vl:
            return []
        changes = ["   " + self.update(r.choice(vl)) for _ in range(r.randint(1, 3))]
        code = r.randint(1, 5)
        return ["   switch (setjmp(jb)) {", "   case 0:"] + ["   " + c for c in changes] + \
            [f"      jumper({code});", "      break;", "   default:",
             "      acc = acc * 11u + (unsigned)jumped;"] + \
            ["   " + self.fold(o) for o in vl] + ["      break;", "   }"]

    def text(self):
        r = self.r
        self.declare()
        handlers = [self.handler() for _ in range(r.randint(0, 3))]
        body = []
        for _ in range(r.randint(4, 14)):
            body += self.stmt(0)
            if r.random() < 0.15:
                body += self.jmp_block()
        tail = [self.fold(o) for o in self.objs]
        return "\n".join([
            "#include <setjmp.h>",
            "#include <signal.h>",
            "",
            "static unsigned acc;",
            "static volatile sig_atomic_t hits;",
            "static volatile sig_atomic_t last;",
            "static volatile int count;",
            "static volatile int jumped;",
            "static jmp_buf jb;",
            *self.decls,
            "",
            "static unsigned fbits(float f)",
            "{",
            "   union { float f; unsigned u; } b;",
            "   b.f = f;",
            "   return b.u;",
            "}",
            "",
            "static unsigned fold64(unsigned long long v)",
            "{",
            "   return (unsigned)v * 31u + (unsigned)(v >> 32);",
            "}",
            "",
            "static int ix(int n)",
            "{",
            "   return (int)(acc % (unsigned)n);",
            "}",
            "",
            "static void jumper(int code)",
            "{",
            "   jumped = jumped + code;",
            "   longjmp(jb, code);",
            "}",
            "",
            *handlers,
            "int test_main(void)",
            "{",
            *self.locals,
            "   acc = 1u;",
            *body,
            *tail,
            "   return (int)(acc & 0x7fffffffu);",
            "}",
            "",
        ])


def make_case(rnd):
    # With an order probe: the order of volatile accesses around calls,
    # which no answer shows (volorder.py).
    return volorder.add(Case(rnd).text())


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
        case_header.write(DRAFT_DIR / f"cctest_vol_{stem}.c", f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} volatile drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
