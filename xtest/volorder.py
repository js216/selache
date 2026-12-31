# SPDX-License-Identifier: GPL-3.0
# volorder.py --- the order of volatile accesses around calls, for selsim
# Copyright (c) 2026 Jakob Kastelic
"""Add an order probe to a case: straight-line volatile reads and writes
of one object, `vo`, before, between, inside and as the arguments of
calls, and an `@vorder` tag with the order C99 5.1.2.3 and 6.5.2.2p10
leave them.

A volatile object in memory reads the same whatever order its reads
come in, so no answer shows a read moved past another (94e332af0 moved
an argument's load to its push, past a read the source made later).
selsim's -vlog shows the accesses themselves; simcase.py holds them to
the tag.

The tag is a list of groups, `|` between them, that must come in that
order.  A group's items, blank-separated, may come in any order: the
arguments of one call, unsequenced between themselves.  An item is a
run of accesses, `,` between them, that come together and in order: one
access, or the accesses of a call made as an argument, whose body no
other argument's evaluation interleaves (a call is indeterminately
sequenced with them, 6.5.2.2p10 and 6.8p4).  Such a call's own arguments
read nothing volatile, so its run has one order.  An access is R or W
and the byte offset in `vo`.

The probe's result joins the case's answer, so gcc and clang check its
values as ever.
"""

import random
import re
import zlib

# struct vo_t: unsigned a[8] at 0..31; struct vo_inner s at 32: x 32,
# y 36, unsigned short h[2] 40 and 42.
SIZE = 44
DECLS = [
    "struct vo_inner { unsigned x; unsigned y; unsigned short h[2]; };",
    "struct vo_t { unsigned a[8]; struct vo_inner s; };",
    "volatile struct vo_t vo = {{3u, 5u, 7u, 11u, 13u, 17u, 19u, 23u}, {29u, 31u, {37, 41}}};",
]
TAG = re.compile(r"/\*\s*@vorder\s+(.*?)\*/", re.S)


class Probe:
    def __init__(self, rnd):
        self.r = rnd
        self.fns = []        # C lines of the callees, in order
        self.callees = []    # (name, params, body accesses as a list of groups)
        self.n = 0

    # ---- accesses: (C text, offset, short?) ----

    def place(self, scope):
        """A volatile element: (C lvalue, offset, is a short)."""
        r = self.r
        k = r.randrange(8)
        j = r.randrange(2)
        forms = [(f"vo.a[{k}]", 4 * k, False), ("vo.s.x", 32, False), ("vo.s.y", 36, False),
                 (f"vo.s.h[{j}]", 40 + 2 * j, True)]
        if scope == "probe":
            forms += [(f"p[{k}]", 4 * k, False), ("q->x", 32, False), ("q->y", 36, False),
                      (f"q->h[{j}]", 40 + 2 * j, True)]
        return r.choice(forms)

    def read(self, scope):
        """A volatile read: its C text and its item."""
        lv, off, short = self.place(scope)
        return (f"(unsigned){lv}" if short else lv), [f"R{off}"]

    def value(self, names):
        r = self.r
        parts = [f"{r.randint(1, 99)}u"] + r.sample(names, min(len(names), r.randint(0, 2)))
        return " + ".join(parts)

    # ---- statements: (C line, groups) ----

    def write(self, scope, names):
        lv, off, short = self.place(scope)
        v = self.value(names)
        if self.r.random() < 0.3:
            # A compound assignment reads, then writes.
            return f"   {lv} += {'(unsigned short)' if short else ''}({v});", [[[f"R{off}"]], [[f"W{off}"]]]
        return f"   {lv} = {'(unsigned short)' if short else ''}({v});", [[[f"W{off}"]]]

    def callee(self, writes=True):
        """A new callee: its name and the groups its body makes; one that
        writes nothing where `writes` is false."""
        r = self.r
        name = f"vo_c{self.n}"
        self.n += 1
        params = [f"a{i}" for i in range(r.randint(1, 8))]
        lines, groups, names = [], [], list(params)
        for i in range(r.randint(0, 2)):
            if not writes or r.random() < 0.6:
                text, item = self.read("callee")
                lines.append(f"   unsigned u{i} = {text};")
                names.append(f"u{i}")
                groups.append([item])
            else:
                line, gs = self.write("callee", names)
                lines.append(line)
                groups += gs
        ret = " + ".join(f"{p} * {2 * i + 1}u" for i, p in enumerate(names))
        attr = "__attribute__((noinline)) " if r.random() < 0.6 else ""
        self.fns += [f"static {attr}unsigned {name}({', '.join('unsigned ' + p for p in params)})",
                     "{", *lines, f"   return {ret};", "}", ""]
        self.callees.append((name, params, groups))
        return name, params, groups

    @staticmethod
    def writes(groups):
        return any(a[0] == "W" for g in groups for item in g for a in item)

    def call(self, scope, names, depth):
        """A call: its C text and the groups it makes, its arguments' as
        one group (each argument an item), then its body's."""
        r = self.r
        # A call made as an argument writes nothing: a sibling argument
        # reading what it wrote would read a value the order of the
        # arguments, which C leaves open, decides.
        known = [c for c in self.callees if depth == 0 or not self.writes(c[2])]
        if known and r.random() < 0.4:
            name, params, body = r.choice(known)
        else:
            name, params, body = self.callee(writes=depth == 0)
        args, items = [], []
        for _ in params:
            k = r.random()
            if k < 0.35 and depth == 0:
                text, item = self.read(scope)
                args.append(text if r.random() < 0.7 else f"{text} + {r.randint(1, 9)}u")
                items.append(item)
            elif k < 0.45 and depth == 0:
                text, gs = self.call(scope, names, 1)
                args.append(text)
                # Its own accesses, one run no other argument splits.
                if any(gs):
                    items.append([a for g in gs for item in g for a in item])
            elif k < 0.75 and names:
                args.append(r.choice(names))
            else:
                args.append(f"{r.randint(0, 99)}u")
        groups = ([items] if items else []) + body
        return f"{name}({', '.join(args)})", groups

    def probe(self):
        """The probe function's lines and its groups."""
        r = self.r
        lines, groups, names = ["   unsigned r = 0u;"], [], []
        for i in range(r.randint(3, 9)):
            k = r.random()
            if k < 0.3:
                text, item = self.read("probe")
                lines.append(f"   unsigned t{i} = {text};")
                names.append(f"t{i}")
                groups.append([item])
            elif k < 0.45:
                line, gs = self.write("probe", names)
                lines.append(line)
                groups += gs
            elif k < 0.55:
                text, item = self.read("probe")
                lines.append(f"   r += {text};")
                groups.append([item])
            else:
                text, gs = self.call("probe", names, 0)
                lines.append(f"   r = r * 3u + {text};")
                groups += gs
        lines.append("   return r;")
        return lines, groups


def spell(groups):
    return " | ".join(" ".join(",".join(item) for item in g) for g in groups if g)


def add(text):
    """`text`, a case with `int test_main(void)`, with an order probe:
    its own answer folded with the probe's result."""
    if "int test_main(void)" not in text:
        return text
    rnd = random.Random(zlib.crc32(text.encode()))
    p = Probe(rnd)
    body, groups = p.probe()
    probe = [
        *DECLS,
        "",
        *p.fns,
        "static __attribute__((noinline)) unsigned vo_probe(volatile unsigned *p, volatile struct vo_inner *q)",
        "{",
        *body,
        "}",
        "",
    ]
    tag = f"/* @vorder {spell(groups)} */"
    main = [
        "",
        "int test_main(void)",
        "{",
        "   unsigned r = vo_probe(vo.a, &vo.s);",
        "   return (int)(((unsigned)vo_main() ^ r) & 0x7fffffffu);",
        "}",
        "",
    ]
    at = text.index("int test_main(void)")
    return (text[:at] + "\n".join(probe) + "\n" + "static int vo_main(void)" +
            text[at + len("int test_main(void)"):].rstrip("\n") + "\n" + "\n".join(main) + tag + "\n")


def parse(src):
    """The groups of a case's @vorder tag, or None."""
    m = TAG.search(src)
    if not m:
        return None
    return [[item.split(",") for item in g.split()] for g in m.group(1).split("|") if g.strip()]


def check(groups, log):
    """Whether `log`, the accesses as `R12` and `W40` in the order made,
    keeps the order `groups` asks for; else why not."""
    at = 0
    for gi, g in enumerate(groups):
        n = sum(len(item) for item in g)
        got = log[at:at + n]
        if not fits(g, got):
            return f"group {gi} wants {' '.join(','.join(i) for i in g)}, got {' '.join(got) or 'nothing'} (access {at})"
        at += n
    if at != len(log):
        return f"{len(log) - at} accesses past the last group: {' '.join(log[at:at + 8])}"
    return None


def fits(items, got):
    """Whether `got` is `items` in some order, each item's run whole."""
    if not items:
        return not got
    for i, item in enumerate(items):
        if got[:len(item)] == item and fits(items[:i] + items[i + 1:], got[len(item):]):
            return True
    return False
