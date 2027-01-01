# SPDX-License-Identifier: GPL-3.0
# ppgen.py --- a text written again through the C preprocessor's directives
# Copyright (c) 2026 Jakob Kastelic

"""Shared by asmdir_fuzz.py (selas's preprocessor) and link_fuzz.py
(seld's): Wrap(r, d, stem).text(lines) gives a source, and include files
written to d, that the C preprocessor turns back into lines (as tokens;
blank lines and spacing aside).  The directives it writes are the ones
C99 6.10 and the two preprocessors agree on:

- `#include "f"`, `#include <f>` (f in d/inc, which the caller gives as
  -I) and `#include MACRO`, nested;
- `#if`, `#elif`, `#else` and `#endif` over integer constant expressions
  with every operator of C99 6.5 a constant expression may hold: decimal,
  octal, hex and character constants, the U, L and LL suffixes, unsigned
  arithmetic, `defined X` and `defined (X)`, names no macro has (0),
  object-like macros and function-like ones standing for parenthesized
  expressions, and division by zero and overflow in operands that are not
  evaluated (the right of `0 &&`, `1 ||`, the arm of `?:` not taken, an
  `#elif` after a group taken); the group not taken holds junk: text that
  would not assemble or link, directives that would fail (`#error`,
  `#include` of no file, `#pragma`, an unknown one, `#if 1 / 0`, a
  `#define` that must not take);
- `#ifdef` and `#ifndef` on macros defined, undefined (`#undef`) or
  never defined;
- `#define` of object-like macros for numbers and names of the text, and
  function-like ones that put a name together with `##` or stand for a
  whole line; a macro defined again the same;
- directive lines continued with a backslash, and comments over several
  lines, also inside a directive.

Each expression's value is worked out here by C's rules (C99 6.6,
6.10.1: intmax_t and uintmax_t, the usual arithmetic conversions) and
the branch holding the text chosen by it; a value C leaves undefined (a
signed overflow, a shift by a negative count or by 64 or more, a negative
value shifted left) never stands where it is evaluated, since the host
cpp takes those silently where the two preprocessors refuse them.

MISUSES are the directives the preprocessors must refuse, each also
refused by the host's cpp (HOST_AGREES) or only by these (a rule of
their own).  tokens() and host_cpp() compare a preprocessed text with
what the host's cpp makes of the same source.
"""

import re
import subprocess
from pathlib import Path

I64 = 1 << 63
U64 = 1 << 64

PREC = {"*": 13, "/": 13, "%": 13, "+": 12, "-": 12, "<<": 11, ">>": 11, "<": 10, ">": 10, "<=": 10, ">=": 10,
        "==": 9, "!=": 9, "&": 8, "^": 7, "|": 6, "&&": 5, "||": 4}
UNARY = ["-", "+", "~", "!"]
# Every operator's coverage key.
OPS = list(PREC) + ["u" + o for o in UNARY] + ["?:", "defined", "defined()", "macro", "name0", "call", "char",
                                               "octal", "hex", "suffix", "unsigned", "dead"]
# Every key a Wrap may give, for the fuzzers' --cover.
KEYS = ["op:" + o for o in OPS] + ["continue", "comment", "junk", "define", "define-fn", "redefine", "undef",
                                   "include", "include-nested", "include-macro", "if", "elif", "elif-dead",
                                   "else", "ifdef", "ifndef", "define-text", "paste", "define-line"]


class UB(Exception):
    """A value C leaves undefined, or a constraint an evaluated operand
    breaks."""


def conv(a, b):
    """The usual arithmetic conversions of (value, unsigned) pairs."""
    if a[1] or b[1]:
        return (a[0] % U64, True), (b[0] % U64, True), True
    return a, b, False


def signed(v):
    if not -I64 <= v < I64:
        raise UB("overflow")
    return (v, False)


def apply(op, a, b):
    if op in ("<<", ">>"):
        n = b[0]
        if n < 0 or n >= 64:
            raise UB("shift count")
        if a[1]:
            return ((a[0] << n) % U64 if op == "<<" else a[0] >> n, True)
        if op == ">>":
            return (a[0] >> n, False)
        if a[0] < 0:
            raise UB("negative shifted left")
        return signed(a[0] << n)
    x, y, u = conv(a, b)
    x, y = x[0], y[0]
    if op in ("&&", "||"):
        return (int(bool(x) and bool(y)) if op == "&&" else int(bool(x) or bool(y)), False)
    rel = {"<": x < y, ">": x > y, "<=": x <= y, ">=": x >= y, "==": x == y, "!=": x != y}
    if op in rel:
        return (int(rel[op]), False)
    if op in "/%" and y == 0:
        raise UB("division by zero")
    if op == "/":
        q = abs(x) // abs(y) * (1 if (x >= 0) == (y >= 0) else -1)
        v = q
    elif op == "%":
        q = abs(x) // abs(y) * (1 if (x >= 0) == (y >= 0) else -1)
        if not u:
            signed(q)          # a quotient past intmax_t leaves % undefined too (6.5.5p6)
        v = x - q * y
    else:
        v = {"+": x + y, "-": x - y, "*": x * y, "&": x & y, "^": x ^ y, "|": x | y}[op]
    if u:
        return (v % U64, True)
    if op in "&^|":
        return (v, False)      # Python's & ^ | of negatives are two's complement already
    return signed(v)


class Expr:
    """A random #if expression over the macros of w: its text and value."""

    def __init__(self, w, nodef=False):
        self.w, self.r = w, w.r
        self.used = set()
        # No `defined` in a macro's body or a macro's argument: one that
        # comes out of a macro's expansion is undefined (C99 6.10.1p4).
        # Nor a macro in a macro's body: its value would change with an
        # #undef of the other.
        self.nodef = self.body = nodef

    def lit(self):
        r = self.r
        k = r.random()
        if k < 0.1:
            c, v = r.choice([("'a'", 97), ("'\\n'", 10), ("'\\x41'", 65), ("'\\101'", 65), ("'\\0'", 0),
                             ("'\\377'", -1), ("'\\\\'", 92), ("'Z'", 90), ("'\\t'", 9)])
            return ("lit", c, (v, False), "char")
        v = r.choice([0, 1, 2, 3, 7, 8, 15, 16, 31, 63, 64, 100, 255, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF,
                      I64 - 1, r.randrange(1 << 16), r.randrange(1 << 40), r.randrange(I64)])
        u = r.random() < 0.2
        if v >= I64 or (u and r.random() < 0.2):
            v, u = r.choice([U64 - 1, I64, r.randrange(I64, U64)]), True
        suf = ""
        if u:
            suf = r.choice(["u", "U", "ul", "UL", "ull", "LLU", "lu", "uLL"])
        elif r.random() < 0.15:
            suf = r.choice(["l", "L", "ll", "LL"])
        form = r.random()
        if form < 0.45:
            t, key = str(v), "suffix" if suf else "dec"
        elif form < 0.8:
            t, key = r.choice(["0x", "0X"]) + (f"{v:x}" if r.random() < 0.5 else f"{v:X}"), "hex"
        else:
            t, key = ("0" + f"{v:o}" if v else "00"), "octal"
        # A hex or octal constant past INTMAX_MAX is unsigned (6.4.4.1p5);
        # a decimal one takes a U.
        if v >= I64 and key in ("dec", "suffix") and not u:
            suf, u = "u", True
        return ("lit", t + suf, (v, u or v >= I64), "unsigned" if u else key if not suf else "suffix")

    def leaf(self, nodef):
        r, w = self.r, self.w
        k = r.random()
        nums = [m for m, d in w.macros.items() if d[0] == "num"]
        if k < 0.12 and nums and not self.body:
            m = r.choice(nums)
            return ("macro", m, w.macros[m][2])
        if k < 0.2:
            name = r.choice(w.undefined()) if r.random() < 0.6 else "pp_nomacro" + str(r.randrange(50))
            return ("lit", name, (0, False), "name0")
        if k < 0.3 and not nodef:
            known = list(w.macros) + list(w.funcs) + w.undefined()
            name = r.choice(known)
            form = r.choice(["defined {}", "defined({})", "defined ( {} )", "defined( {})"])
            return ("lit", form.format(name), (int(name in w.macros or name in w.funcs), False),
                    "defined" if "(" not in form else "defined()")
        return self.lit()

    def gen(self, depth, nodef=None):
        r = self.r
        nodef = self.nodef if nodef is None else nodef
        if depth <= 0 or r.random() < 0.25:
            return self.leaf(nodef)
        k = r.random()
        if k < 0.15:
            return ("un", r.choice(UNARY), self.gen(depth - 1, nodef))
        if k < 0.25:
            arms = [self.gen(depth - 1, nodef), self.gen(depth - 1, nodef)]
            if r.random() < 0.25:
                arms[r.randrange(2)] = self.poison()
            return ("cond", self.gen(depth - 1, nodef), *arms)
        if k < 0.3 and self.w.funcs and not self.body:
            f = r.choice(list(self.w.funcs))
            return ("call", f, self.w.funcs[f], self.gen(depth - 1, True), self.gen(depth - 1, True))
        op = r.choice(list(PREC))
        rhs = self.gen(depth - 1, nodef)
        if op in ("&&", "||") and r.random() < 0.3:
            rhs = self.poison()
        return ("bin", op, self.gen(depth - 1, nodef), rhs)

    def poison(self):
        return ("poison", self.r.choice(["1 / 0", "5 % 0", "9223372036854775807 + 1", "1 << 64", "-1 << 1",
                                         "(0 - 9223372036854775807 - 2)"]))

    def ev(self, t, live):
        kind = t[0]
        if kind == "lit":
            if live:
                self.used.add(t[3])
            return t[2]
        if kind == "macro":
            if live:
                self.used.add("macro")
            return t[2]
        if kind == "poison":
            if live:
                raise UB("poison")
            self.used.add("dead")
            return (0, False)
        if kind == "un":
            v = self.ev(t[2], live)
            if live:
                self.used.add("u" + t[1])
            if t[1] == "+":
                return v
            if t[1] == "!":
                return (int(v[0] == 0), False)
            if t[1] == "~":
                return ((~v[0]) % U64, True) if v[1] else (~v[0], False)
            if v[1]:
                return ((-v[0]) % U64, True)
            try:
                return signed(-v[0])
            except UB:
                if live:
                    raise
                return (0, False)
        if kind == "cond":
            c = self.ev(t[1], live)
            a = self.ev(t[2], live and c[0] != 0)
            b = self.ev(t[3], live and c[0] == 0)
            if live:
                self.used.add("?:")
            u = a[1] or b[1]
            v = a if c[0] else b
            return (v[0] % U64, True) if u else v
        if kind == "call":
            a = self.ev(t[3], live)
            b = self.ev(t[4], live)
            if live:
                self.used.add("call")
            return self.apply(t[2], a, b, live)
        op = t[1]
        a = self.ev(t[2], live)
        rlive = live and (op not in ("&&", "||") or (a[0] != 0) == (op == "&&"))
        b = self.ev(t[3], rlive)
        if live:
            self.used.add(op)
        return self.apply(op, a, b, live)

    def apply(self, op, a, b, live):
        try:
            return apply(op, a, b)
        except UB:
            if live:
                raise
            # A shift's type is its left operand's alone (6.5.7p3).
            return (0, a[1] if op in ("<<", ">>") else a[1] or b[1])

    def show(self, t, parent=0, right=False):
        kind = t[0]
        if kind in ("lit", "macro"):
            s = t[1]
        elif kind == "poison":
            s = f"({t[1]})"
        elif kind == "un":
            inner = self.show(t[2], 14)
            s = t[1] + (" " if inner[0] in "+-" or self.r.random() < 0.2 else "") + inner
        elif kind == "call":
            s = f"{t[1]}({self.show(t[3])}, {self.show(t[4])})"
        elif kind == "cond":
            s = f"{self.show(t[1], 4)} ? {self.show(t[2])} : {self.show(t[3], 3)}"
            if parent > 3 or (parent == 3 and not right) or self.r.random() < 0.1:
                s = f"({s})"
        else:
            p = PREC[t[1]]
            s = f"{self.show(t[2], p)} {t[1]} {self.show(t[3], p, True)}"
            if p < parent or (p == parent and right) or self.r.random() < 0.12:
                s = f"({s})"
        return s

    def make(self, want=None, depth=None):
        """(text, truth): an expression with no undefined value where it
        is evaluated; want True or False asks for that truth."""
        r = self.r
        for _ in range(60):
            t = self.gen(r.randint(1, 4) if depth is None else depth)
            saved = set(self.used)
            try:
                v = self.ev(t, True)
            except UB:
                self.used = saved
                continue
            truth = v[0] != 0
            if want is None or truth == want:
                return self.show(t), truth
            self.used = saved
        if want is None:
            return "1", True
        return ("1", True) if want else ("0", False)


JUNK_TEXT = ["this is junk;", "R99 = ;", "}} junk {{", "= = =", "@ junk", "JUNK(1, 2", "0x = 1;"]
JUNK_DIRECTIVES = ["#error must not fire", "#include \"pp_no_such_file.h\"", "#pragma pp junk", "#frobnicate",
                   "#warning must not show", "#ifdef\n#endif", "#if 1 / 0\n#else junk\n#endif", "#line nonsense",
                   "#if (1 +\n#elif 1 / 0\n#endif", "#undef"]


class Wrap:
    """One source's directives: r the random source, d the directory the
    include files go in (d/inc for `<f>`), stem the start of their
    names."""

    def __init__(self, r, d, stem):
        self.r, self.d, self.stem = r, Path(d), stem
        self.macros = {}        # name -> ("num", text, value) | ("text", text)
        self.funcs = {}         # name -> operator of its body ((a) OP (b))
        self.gone = set()       # names #undef'd or defined only in a group not taken
        self.files = 0
        self.here = self.d
        self.n = 0
        self.keys = set()
        self.exprs = []

    def fresh(self, stem="PPM_"):
        self.n += 1
        return f"{stem}{self.stem}_{self.n}"

    def undefined(self):
        return sorted(self.gone) + ["PP_NEVER_" + str(self.n % 7), "pp_undef"]

    # pieces -------------------------------------------------------------
    def cont(self, line):
        """A directive line, now and then continued over lines at a space
        or given a comment (over several lines too)."""
        r = self.r
        words = line.split(" ")
        if len(words) > 2 and r.random() < 0.2:
            k = r.randrange(2, len(words))
            self.keys.add("continue")
            line = " ".join(words[:k]) + " \\\n" + r.choice(["", "  ", "\t"]) + " ".join(words[k:])
        if r.random() < 0.1 and "\n" not in line:
            self.keys.add("comment")
            words = line.split(" ")
            k = r.randrange(2, len(words) + 1) if len(words) > 2 else len(words)
            c = r.choice(["/* c */", "/* over\n   lines */", "/*\n*/", "/**/"])
            line = " ".join(words[:k]) + " " + c + " " + " ".join(words[k:])
        return line

    def junk(self):
        r = self.r
        out = []
        for _ in range(r.randint(1, 3)):
            if r.random() < 0.4:
                out.append(r.choice(JUNK_TEXT))
            elif r.random() < 0.15:
                nm = self.fresh()
                self.gone.add(nm)
                out.append(f"#define {nm} 1")
            else:
                out.append(r.choice(JUNK_DIRECTIVES))
        self.keys.add("junk")
        return out

    def expr(self, want):
        e = Expr(self)
        text, truth = e.make(want)
        self.keys |= {"op:" + o for o in e.used}
        return text

    # the text -------------------------------------------------------------
    def text(self, lines):
        """The source for lines (its include files written to d)."""
        return "\n".join(self.seq(atoms(lines), 0)) + "\n"

    def seq(self, lines, depth):
        r = self.r
        out = []
        i = 0
        while i < len(lines):
            n = r.randint(1, min(6, len(lines) - i))
            seg = lines[i:i + n]
            i += n
            k = r.random()
            if r.random() < 0.15:
                out += self.prelude()
            if k < 0.12 and depth < 3:
                out += self.include(seg, depth)
            elif k < 0.35 and depth < 4:
                out += self.if_group(seg, depth)
            elif k < 0.45 and depth < 4:
                out += self.ifdef_group(seg, depth)
            elif k < 0.6:
                out += self.substitute(seg)
            elif k < 0.65:
                self.keys.add("comment")
                out.append(r.choice(["/* a comment\n   over lines */", "/* #define NOT_A_MACRO 1\n#if 0 */"]))
                out += seg
            else:
                out += seg
        return out

    def prelude(self):
        """Macros for later #if and #ifdef: defined, redefined the same,
        undefined."""
        r = self.r
        out = []
        k = r.random()
        if k < 0.4:
            nm, line = self.define_expr_macro()
            out.append(self.cont(line))
        elif k < 0.6:
            f = self.fresh("PPF_")
            op = r.choice(["+", "-", "*", "&", "|", "^", "==", "<", ">>"])
            self.funcs[f] = op
            self.keys.add("define-fn")
            out.append(self.cont(f"#define {f}(a, b) ((a) {op} (b))"))
        elif k < 0.75 and self.macros:
            nm = r.choice(list(self.macros))
            d = self.macros[nm]
            if d[0] == "num":
                self.keys.add("redefine")
                out.append(self.cont(f"#define  {nm}   {d[1]}"))
        elif k < 0.9 and self.macros:
            nm = r.choice(list(self.macros))
            del self.macros[nm]
            self.gone.add(nm)
            self.keys.add("undef")
            out.append(f"#undef {nm}")
        return out

    def define_expr_macro(self):
        e = Expr(self, nodef=True)
        r = self.r
        for _ in range(20):
            t = e.gen(r.randint(0, 2))
            try:
                v = e.ev(t, True)
                break
            except UB:
                continue
        else:
            t, v = ("lit", "1", (1, False), "dec"), (1, False)
        nm = self.fresh()
        text = e.show(t)
        self.macros[nm] = ("num", f"({text})", v)
        self.gone.discard(nm)
        self.keys.add("define")
        self.keys |= {"op:" + o for o in e.used}
        return nm, f"#define {nm} ({text})"

    def include(self, seg, depth):
        """seg in a file of its own (in d, or in d/inc, which is -I),
        named as the including file (in self.here) must: beside it,
        `<f>` for one in inc, `"inc/f"` or `"../f"`, and now and then
        through a macro."""
        r = self.r
        self.files += 1
        name = f"{self.stem}_{self.files}.h"
        inc = self.d / "inc"
        where = inc if r.random() < 0.4 else self.d
        where.mkdir(parents=True, exist_ok=True)
        here, self.here = self.here, where
        body = "\n".join(self.seq(seg, depth + 1)) + "\n"
        self.here = here
        (where / name).write_text(body)
        self.keys.add("include" if depth == 0 else "include-nested")
        if where == inc and r.random() < 0.5:
            spelled = f"<{name}>"
        elif where == here:
            spelled = f"\"{name}\""
        else:
            spelled = f"\"inc/{name}\"" if where == inc else f"\"../{name}\""
        if r.random() < 0.2:
            m = self.fresh("PPI_")
            self.keys.add("include-macro")
            return [f"#define {m} {spelled}", f"#{r.choice(['', ' ', '  '])}include {m}"]
        return [f"#{r.choice(['', ' '])}include {spelled}"]

    def if_group(self, seg, depth):
        """seg in the group an #if, #elif or #else takes; the directives
        and their expressions come before the text, as in the file."""
        r = self.r
        nested = r.random() < 0.3
        body = lambda: self.seq(seg, depth + 1) if nested else seg
        form = r.random()
        self.keys.add("if")
        if form < 0.3:
            out = [self.cont(f"#if {self.expr(True)}")]
            out += body()
            if r.random() < 0.5:
                self.keys.add("elif-dead")
                out += [f"#elif {self.dead_expr()}"] + self.junk()
            if r.random() < 0.5:
                out += ["#else"] + self.junk()
            return out + ["#endif"]
        if form < 0.6:
            self.keys.add("else")
            out = [self.cont(f"#if {self.expr(False)}")] + self.junk() + ["#else"]
            return out + body() + ["#endif"]
        self.keys.add("elif")
        out = [self.cont(f"#if {self.expr(False)}")] + self.junk()
        for _ in range(r.randint(0, 2)):
            out += [self.cont(f"#elif {self.expr(False)}")] + self.junk()
        out += [self.cont(f"#elif {self.expr(True)}")]
        out += body()
        if r.random() < 0.5:
            out += ["#else"] + self.junk()
        return out + ["#endif"]

    def dead_expr(self):
        """The expression of an #elif after a group taken: not evaluated."""
        r = self.r
        if r.random() < 0.5:
            return r.choice(["1 / 0", "9223372036854775807 + 1", "pp_undef(1)"])
        return self.expr(None)

    def ifdef_group(self, seg, depth):
        r = self.r
        nested = r.random() < 0.3
        body = lambda: self.seq(seg, depth + 1) if nested else seg
        defined = list(self.macros) + list(self.funcs)
        k = r.random()
        if k < 0.5 and defined:
            self.keys.add("ifdef")
            nm = r.choice(defined)
            if r.random() < 0.5:
                out = [f"#ifdef {nm}"] + body()
                return out + ["#else"] + self.junk() + ["#endif"]
            self.keys.add("ifndef")
            out = [f"#ifndef {nm}"] + self.junk() + ["#else"]
            return out + body() + ["#endif"]
        nm = r.choice(self.undefined())
        if r.random() < 0.5:
            self.keys.add("ifndef")
            out = [f"#ifndef {nm}"]
            return out + body() + ["#endif"]
        self.keys.add("ifdef")
        out = [f"#ifdef {nm}"] + self.junk() + ["#else"]
        return out + body() + ["#endif"]

    # macros in the text ---------------------------------------------------
    # Whole pp-numbers and names only: after `e-` (or `E+`, `p-`, `P+`) a
    # number or name may be the tail of a pp-number such as `1.0e-50`
    # (C99 6.4.8), which no macro replaces.
    NUM = re.compile(r"(?<![\w.$])(?<![eEpP][+-])(0[xX][0-9A-Fa-f]+|\d+)(?![\w.$])")
    NAME = re.compile(r"(?<![\w.$])(?<![eEpP][+-])([A-Za-z_][A-Za-z0-9_]*)(?![\w.$(])")

    def substitute(self, seg):
        """seg with macros for some of its numbers and names: their
        definitions first."""
        r = self.r
        out, defs = [], []
        for ln in seg:
            if ln.lstrip().startswith("#") or any(c in ln for c in "\"'\\\n") or "/*" in ln:
                out.append(ln)
                continue
            code, sep, comment = ln.partition("//")
            k = r.random()
            nums = list(self.NUM.finditer(code))
            names = [m for m in self.NAME.finditer(code) if len(m.group(1)) >= 2 and not m.group(1).startswith("PP")]
            if k < 0.35 and nums:
                m = r.choice(nums)
                nm = self.fresh()
                self.macros[nm] = ("text", m.group(1))
                self.gone.discard(nm)
                defs.append(self.cont(f"#define {nm} {m.group(1)}"))
                if r.random() < 0.3:
                    # A macro for the macro.
                    outer = self.fresh()
                    self.macros[outer] = ("text", nm)
                    defs.append(f"#define {outer} {nm}")
                    nm = outer
                self.keys.add("define-text")
                code = code[:m.start(1)] + nm + code[m.end(1):]
            elif k < 0.7 and names:
                m = r.choice(names)
                w = m.group(1)
                cut = r.randrange(1, len(w))
                f = self.fresh("PPCAT_")
                defs.append(self.cont(f"#define {f}(x, y) x ## y"))
                self.keys.add("paste")
                code = code[:m.start(1)] + f"{f}({w[:cut]}, {w[cut:]})" + code[m.end(1):]
            elif k < 0.85 and (names or nums):
                m = r.choice(names + nums)
                f = self.fresh("PPL_")
                p = self.fresh("pa")
                body = (code[:m.start(1)] + p + code[m.end(1):]).strip()
                if body.startswith("##") or body.endswith("##") or "#" in body or "," in m.group(1):
                    out.append(ln)
                    continue
                defs.append(self.cont(f"#define {f}({p}) {body}"))
                self.keys.add("define-line")
                code = f"{f}({m.group(1)})"
            out.append(code + sep + comment)
        return defs + out


def atoms(lines):
    """lines joined into the pieces a Wrap may not cut: a directive line
    continued with a backslash, a comment over several lines, a group of
    the source's own #if ... #endif."""
    out, cur, depth, comment = [], [], 0, False
    for ln in lines:
        cur.append(ln)
        code = ln
        i = 0
        while i < len(code):
            if comment:
                j = code.find("*/", i)
                if j < 0:
                    break
                comment, i = False, j + 2
            elif code.startswith("//", i):
                break
            elif code.startswith("/*", i):
                comment, i = True, i + 2
            else:
                i += 1
        d = re.match(r"\s*#\s*(\w+)", ln)
        if d and not comment:
            depth += d.group(1).startswith("if") - (d.group(1) == "endif")
        if comment or ln.endswith("\\") or depth > 0:
            continue
        out.append("\n".join(cur))
        cur = []
    if cur:
        out.append("\n".join(cur))
    return out


# ---------------------------------------------------------------------------
# Misuses: (key, lines, host cpp refuses it too)
# ---------------------------------------------------------------------------

MISUSES = {
    "else-else": (["#if 1", "#else", "#else", "#endif"], True),
    "elif-after-else": (["#if 0", "#else", "#elif 1", "#endif"], True),
    "endif-alone": (["#endif"], True),
    "else-alone": (["#else"], True),
    "elif-alone": (["#elif 1"], True),
    "unterminated-if": (["#if 1"], True),
    "unterminated-ifdef": (["#ifdef PP_X"], True),
    "include-missing": (["#include \"pp_no_such_file.h\""], True),
    "include-malformed": (["#include pp_no_quotes"], True),
    "include-unclosed": (["#include \"pp_unclosed.h"], True),
    "include-empty": (["#include \"\""], True),
    "include-extra": (["#include \"{self}\" extra"], True),
    "error": (["#error stop"], True),
    "if-empty": (["#if", "#endif"], True),
    "if-div0": (["#if 1 / 0", "#endif"], True),
    "if-mod0": (["#if 7 % 0", "#endif"], True),
    "if-overflow": (["#if 9223372036854775807 + 1", "#endif"], True),
    "if-syntax": (["#if (1 +", "#endif"], True),
    "if-two": (["#if 1 2", "#endif"], True),
    "if-cond": (["#if 1 ? 2", "#endif"], True),
    "if-float": (["#if 1.5", "#endif"], True),
    "if-octal": (["#if 08", "#endif"], True),
    "if-string": (["#if \"s\"", "#endif"], True),
    "if-comma": (["#if 1, 2", "#endif"], True),
    "if-assign": (["#if PP_A = 1", "#endif"], True),
    "if-defined": (["#if defined", "#endif"], True),
    "if-defined-paren": (["#if defined(PP_X", "#endif"], True),
    "elif-div0": (["#if 0", "#elif 1 / 0", "#endif"], True),
    "ifdef-none": (["#ifdef", "#endif"], True),
    "ifdef-two": (["#ifdef PP_A PP_B", "#endif"], True),
    "ifndef-num": (["#ifndef 1", "#endif"], True),
    "undef-none": (["#undef"], True),
    "define-none": (["#define"], True),
    "define-num": (["#define 1PP 2"], True),
    "define-defined": (["#define defined 1"], True),
    "define-unclosed": (["#define PP_F(a 1"], True),
    "define-dup-param": (["#define PP_F(a, a) a"], True),
    "define-bad-param": (["#define PP_F(1) 1"], True),
    "define-paste-edge": (["#define PP_F(a) ## a"], True),
    "define-no-space": (["#define PP_X+1"], True),
    "redefine": (["#define PP_R 1", "#define PP_R 2"], True),
    "redefine-fn": (["#define PP_R(a) a", "#define PP_R(b) b"], True),
    "call-args": (["#define PP_F(a, b) a b", "PP_F(1)"], True),
    "call-unclosed": (["#define PP_F(a) a", "PP_F(1"], True),
    "else-extra": (["#if 1", "#else junk", "#endif"], True),
    "endif-extra": (["#if 1", "#endif junk"], True),
    "comment-unclosed": (["/* never closed"], True),
    "unknown": (["#frobnicate"], True),
    # Rules of the two preprocessors, not C's: what they do not carry out.
    "pragma": (["#pragma pp"], False),
    "line": (["#line 7"], False),
    "variadic": (["#define PP_V(...) 1"], False),
    "stringize": (["#define PP_S(a) #a"], False),
}


def misuse(r, lines, key, empty_file):
    """lines with the misuse key put in before or after them, where no
    group or include of a Wrap holds it (after them for those that leave
    a group, a comment or a macro's call open); `{self}` names
    empty_file, an include file with nothing in it."""
    text, _ = MISUSES[key]
    text = [t.replace("{self}", empty_file) for t in text]
    if key.startswith(("unterminated", "comment", "call-unclosed")) or r.random() < 0.5:
        return lines + text
    return text + lines


# ---------------------------------------------------------------------------
# The host's cpp
# ---------------------------------------------------------------------------

TOKEN = re.compile(r'"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|[A-Za-z_$][\w$]*|\.?\d(?:[eEpP][+-]|[\w.])*'
                   r'|<<=|>>=|\.\.\.|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||##|[^\s]')


def tokens(text, drop=re.compile(r"^\s*#")):
    """text's tokens, its `#line` and line marker lines and its comments
    left out."""
    out = []
    text = re.sub(r"/\*.*?\*/", " ", text, flags=re.S)
    for line in text.split("\n"):
        if drop.match(line):
            continue
        line = line.split("//")[0]
        out.extend(TOKEN.findall(line))
    return out


def host_cpp(src, incdirs, timeout=60):
    """(return code, output, messages) of the host's `gcc -E` on the file
    src, C99 with its pedantic errors: the oracle of pp_fuzz.py too."""
    cmd = ["gcc", "-E", "-P", "-std=c99", "-pedantic-errors", "-x", "c"]
    for d in incdirs:
        cmd += ["-I", str(d)]
    try:
        p = subprocess.run(cmd + [str(src)], capture_output=True, text=True, errors="replace", timeout=timeout)
    except subprocess.TimeoutExpired:
        return -1, "", "timeout"
    return p.returncode, p.stdout, p.stderr
