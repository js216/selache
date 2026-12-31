#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# c99_constraints.py --- which case breaks each constraint of C99
# Copyright (c) 2026 Jakob Kastelic
"""usage: c99_constraints.py [--check] [-o FILE]

Every paragraph under a Constraints heading of C99 (the N1256 draft),
each with the gist of its rule, the reject cases (xtest/cases/*-reject)
whose `@error` cites it, the invalid_fuzz.py breakers that break it and
the errors selcc gives for it (the `@error` patterns, which run.py holds
selcc's first error to).  A case counts for a paragraph when its
`@error` names it: `6.9p3, p5` names 6.9p3 and 6.9p5, and a subclause
with no paragraph names the subclause's only constraint paragraph.

Writes the table to FILE (default xtest/cases/core-reject/C99_TABLE.txt);
--check only compares it with what is there and fails if it is stale or
if some paragraph has no case.  Needs no build and no board.
"""
import argparse
import re
import sys
import textwrap
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import invalid_fuzz  # noqa: E402

CASES = HERE / "cases"
OUT = CASES / "core-reject" / "C99_TABLE.txt"

# (paragraph, gist): every Constraints paragraph of N1256, in order, the
# gist in our own words.
PARAS = [
    ("6.4p2", "a token left after preprocessing is a keyword, identifier, "
              "constant, string literal or punctuator"),
    ("6.4.3p2", "a universal character name names no basic character "
                "below 00A0 (but $, @, `) and no surrogate"),
    ("6.4.4p2", "a constant has a type and fits it"),
    ("6.4.4.4p9", "an octal or hex escape fits unsigned char (wide: the "
                  "unsigned type of wchar_t)"),
    ("6.5.2.1p1", "a subscript takes a pointer to an object and an integer"),
    ("6.5.2.2p1", "the called expression is a pointer to a function that "
                  "returns void or a non-array object"),
    ("6.5.2.2p2", "with a prototype: as many arguments as parameters, each "
                  "assignable to its parameter"),
    ("6.5.2.3p1", ". takes a struct or union and one of its members"),
    ("6.5.2.3p2", "-> takes a pointer to a struct or union and one of its "
                  "members"),
    ("6.5.2.4p1", "postfix ++ and -- take a modifiable lvalue of real or "
                  "pointer type"),
    ("6.5.2.5p1", "a compound literal's type is an object type or an array "
                  "of unknown size, no VLA"),
    ("6.5.2.5p2", "a compound literal's initializer stays inside its object"),
    ("6.5.2.5p3", "a compound literal outside a function has constant "
                  "initializers"),
    ("6.5.3.1p1", "prefix ++ and -- take a modifiable lvalue of real or "
                  "pointer type"),
    ("6.5.3.2p1", "& takes a function, a [] or * result, or an object "
                  "lvalue that is no bit-field and not register"),
    ("6.5.3.2p2", "unary * takes a pointer"),
    ("6.5.3.3p1", "+ and - take arithmetic, ~ integer, ! scalar operands"),
    ("6.5.3.4p1", "no sizeof of a function, an incomplete type or a "
                  "bit-field"),
    ("6.5.4p2", "a cast is to void, or from a scalar to a scalar type"),
    ("6.5.4p3", "pointer conversions beyond simple assignment's need a "
                "cast"),
    ("6.5.5p2", "* and / take arithmetic, % integer operands"),
    ("6.5.6p2", "+ takes two arithmetic operands, or an object pointer "
                "and an integer"),
    ("6.5.6p3", "- takes two arithmetic operands, two pointers to "
                "compatible objects, or a pointer and an integer"),
    ("6.5.7p2", "shifts take integer operands"),
    ("6.5.8p2", "relations take two real operands or two pointers to "
                "compatible object (or incomplete) types"),
    ("6.5.9p2", "== and != take arithmetic operands, compatible pointers, "
                "a pointer and void *, or a pointer and a null pointer "
                "constant"),
    ("6.5.10p2", "& takes integer operands"),
    ("6.5.11p2", "^ takes integer operands"),
    ("6.5.12p2", "| takes integer operands"),
    ("6.5.13p2", "&& takes scalar operands"),
    ("6.5.14p2", "|| takes scalar operands"),
    ("6.5.15p2", "?:'s condition is a scalar"),
    ("6.5.15p3", "?:'s arms: both arithmetic, one struct or union type, "
                 "both void, compatible pointers, a pointer and a null "
                 "pointer constant, or a pointer and void *"),
    ("6.5.16p2", "an assignment's left operand is a modifiable lvalue"),
    ("6.5.16.1p1", "= takes arithmetic to arithmetic, a compatible struct "
                   "or union, pointers to compatible types (or void) "
                   "keeping qualifiers, a null pointer constant, or a "
                   "pointer to _Bool"),
    ("6.5.16.2p1", "+= and -= take an object pointer and an integer, or "
                   "two arithmetic operands"),
    ("6.5.16.2p2", "the other compound assignments take what their binary "
                   "operator takes"),
    ("6.6p3", "a constant expression has no evaluated assignment, ++, --, "
              "call or comma"),
    ("6.6p4", "a constant expression's value fits its type"),
    ("6.7p2", "a declaration declares a declarator, a tag or enumeration "
              "members"),
    ("6.7p3", "an identifier with no linkage is declared once in a scope "
              "and name space (tags aside)"),
    ("6.7p4", "declarations of one object or function in one scope have "
              "compatible types"),
    ("6.7.1p2", "at most one storage-class specifier"),
    ("6.7.2p2", "at least one type specifier, and only the listed "
                "combinations"),
    ("6.7.2p3", "no _Complex where complex types are not provided"),
    ("6.7.2.1p2", "no incomplete or function member (a last flexible array "
                  "member aside, not in an empty struct, an array or a "
                  "member)"),
    ("6.7.2.1p3", "a bit-field width is an integer constant, at least 0, "
                  "at most the type's width; 0 only unnamed"),
    ("6.7.2.1p4", "a bit-field's type is _Bool, signed or unsigned int (or "
                  "one the implementation adds)"),
    ("6.7.2.2p2", "an enumerator's value is an integer constant expression "
                  "that fits int"),
    ("6.7.2.3p1", "a type's content is defined at most once"),
    ("6.7.2.3p2", "one tag, one type: struct, union or enum the same in "
                  "each"),
    ("6.7.2.3p3", "enum TAG without a list only after the type is complete"),
    ("6.7.3p2", "restrict qualifies only pointers to object or incomplete "
                "types"),
    ("6.7.4p2", "function specifiers only on functions"),
    ("6.7.4p3", "an external inline definition defines no modifiable "
                "static object and names nothing with internal linkage"),
    ("6.7.4p4", "main is not inline (hosted)"),
    ("6.7.5.2p1", "an array bound has integer type; a constant one is "
                  "positive; no incomplete or function element; static, "
                  "qualifiers and * only in an outermost parameter bound"),
    ("6.7.5.2p2", "a variably modified identifier has block scope and no "
                  "linkage (or prototype scope); a static or extern "
                  "object is no VLA"),
    ("6.7.5.3p1", "a function returns no function or array"),
    ("6.7.5.3p2", "register is the only storage class of a parameter"),
    ("6.7.5.3p3", "an identifier list only in a function definition"),
    ("6.7.5.3p4", "a definition's adjusted parameter types are complete"),
    ("6.7.7p2", "a typedef of a variably modified type has block scope"),
    ("6.7.8p2", "an initializer stays inside the entity it initializes"),
    ("6.7.8p3", "the initialized type is an object type, or an array of "
                "unknown size, no VLA"),
    ("6.7.8p4", "a static object's initializers are constant expressions "
                "or string literals"),
    ("6.7.8p5", "a block-scope declaration with linkage has no "
                "initializer"),
    ("6.7.8p6", "[N] designates in an array, N an integer constant within "
                "its bound"),
    ("6.7.8p7", ".NAME designates a member of a struct or union"),
    ("6.8.1p2", "case and default only in a switch"),
    ("6.8.1p3", "label names are unique in a function"),
    ("6.8.4.1p1", "if's condition is a scalar"),
    ("6.8.4.2p1", "switch's controlling expression is an integer"),
    ("6.8.4.2p2", "a switch's label in the scope of a variably modified "
                  "identifier: the whole switch is in that scope"),
    ("6.8.4.2p3", "case values are integer constants, distinct once "
                  "converted; one default at most"),
    ("6.8.5p2", "a loop's condition is a scalar"),
    ("6.8.5p3", "a for's declaration declares only auto or register "
                "objects"),
    ("6.8.6.1p1", "goto names a label of its function, and jumps into no "
                  "variably modified identifier's scope"),
    ("6.8.6.2p1", "continue only in a loop"),
    ("6.8.6.3p1", "break only in a switch or a loop"),
    ("6.8.6.4p1", "return with a value not in a void function, without "
                  "one only there"),
    ("6.9p2", "no auto or register at file scope"),
    ("6.9p3", "an internal-linkage identifier is defined once, and used "
              "(outside sizeof) only if defined"),
    ("6.9.1p2", "a function definition declares a function type"),
    ("6.9.1p3", "a function returns void or a non-array object type"),
    ("6.9.1p4", "a function definition's storage class is extern or "
                "static, if any"),
    ("6.9.1p5", "a definition's prototype names each parameter (lone void "
                "aside)"),
    ("6.9.1p6", "an identifier list's declarations declare its names "
                "only, each of them, none a typedef name, with no "
                "initializer and no storage class but register"),
    ("6.10p5", "a directive holds only space and tab as white space"),
    ("6.10.1p1", "#if's expression is an integer constant, no cast, "
                 "defined NAME or defined (NAME)"),
    ("6.10.1p2", "what #if has left after expansion is tokens"),
    ("6.10.2p1", "#include names a header or file that can be processed"),
    ("6.10.3p1", "(when two replacement lists are identical, for p2)"),
    ("6.10.3p2", "a macro is redefined only identically, of the same kind"),
    ("6.10.3p3", "white space between an object-like macro's name and its "
                 "replacement"),
    ("6.10.3p4", "a function-like macro gets as many arguments as "
                 "parameters (with ..., more); a ) ends the call"),
    ("6.10.3p5", "__VA_ARGS__ only in a variadic macro's replacement"),
    ("6.10.3p6", "a macro's parameter names are distinct"),
    ("6.10.3.2p1", "# in a function-like macro is followed by a parameter"),
    ("6.10.3.3p1", "## neither starts nor ends a replacement list"),
    ("6.10.4p1", "#line's string, if any, is a character string literal"),
]

# Paragraphs no case can break on its own: why.
NO_CASE = {
    "6.7.4p4": "binds a hosted implementation; selcc is freestanding "
               "(README, 4), and takes an inline main",
    "6.10.3p1": "a definition the other paragraphs use; 6.10.3p2's cases "
                "break it",
}

ERROR = re.compile(r'@error\s+(?:(?:\.[+-]\d+|\d+)\s+)?"((?:[^"\\]|\\.)*)"')
CITE = re.compile(r"\(C99 ([^)]*)\)")
SUB = re.compile(r"^(\d+(?:\.\d+)*)(?:p(\d+))?(?:-(\d+))?$")


def unescape(pat):
    """A regular expression of selcc's wording, read as text."""
    return re.sub(r"\\(.)", r"\1", pat)


def paragraphs(cite, known):
    """The paragraphs a citation such as `6.9p3, p5` or `6.5.10-12`
    names; a subclause with no paragraph names its only constraint
    paragraph, if it has just one."""
    out, sub = [], None
    for part in (p.strip() for p in cite.split(",")):
        m = re.match(r"^p(\d+)$", part)
        if m and sub:
            out.append(f"{sub}p{m.group(1)}")
            continue
        m = SUB.match(part)
        if not m:
            continue
        sub, para, upto = m.groups()
        subs = [sub]
        if upto and not para:
            head, last = sub.rsplit(".", 1)
            subs = [f"{head}.{i}" for i in range(int(last), int(upto) + 1)]
        for s in subs:
            if para:
                out.append(f"{s}p{para}")
            else:
                mine = [k for k in known if k.rsplit("p", 1)[0] == s]
                if len(mine) == 1:
                    out.append(mine[0])
        sub = subs[-1]
    return out


def scan():
    known = [p for p, _ in PARAS]
    cases = {p: [] for p in known}
    errors = {p: [] for p in known}
    for f in sorted(CASES.glob("*-reject/*.c")):
        text = f.read_text(errors="replace")
        if "@rejects" not in text:
            continue
        for pat in ERROR.findall(text):
            msg = unescape(pat)
            for cite in CITE.findall(msg):
                for p in paragraphs(cite, known):
                    if p in cases:
                        name = f"{f.parent.name.split('-')[0]}/{f.stem}"
                        if name not in cases[p]:
                            cases[p].append(name)
                        if msg not in errors[p]:
                            errors[p].append(msg)
    breakers = {p: [] for p in known}
    for key, tag, _, _ in invalid_fuzz.BREAKERS:
        for p in re.findall(r"\b(\d+(?:\.\d+)*p\d+)", tag):
            if p in breakers and key not in breakers[p]:
                breakers[p].append(key)
    return cases, errors, breakers


def wrap(text, width, indent=""):
    return textwrap.wrap(text, width, initial_indent=indent, subsequent_indent=indent,
                         break_on_hyphens=False, break_long_words=True) or [""]


def table():
    cases, errors, breakers = scan()
    covered = sum(1 for p, _ in PARAS if cases[p])
    lines = [
        "C99 (N1256) Constraints paragraphs and the cases that break them",
        "",
        "Generated by xtest/c99_constraints.py; do not edit.  Each paragraph",
        "under a Constraints heading, the gist of its rule in our words,",
        "how many reject cases cite it in their @error, and the",
        "invalid_fuzz.py breakers that break it.  The second part lists the",
        "cases and the errors selcc gives (the @error patterns).",
        "",
        f"Paragraphs: {len(PARAS)}; with a case: {covered}; with a breaker: "
        f"{sum(1 for p, _ in PARAS if breakers[p])}.",
        "",
    ]
    w_para, w_gist, w_n = 11, 42, 5
    head = f"{'Paragraph':<{w_para}} {'Rule':<{w_gist}} {'Cases':>{w_n}}  Breakers"
    lines += [head, "-" * len(head.rstrip()) + "-" * 8]
    for p, gist in PARAS:
        g = wrap(gist, w_gist)
        b = breakers[p] or ["-"]
        n = str(len(cases[p])) if cases[p] else ("-" if p in NO_CASE else "NONE")
        rows = max(len(g), len(b))
        for i in range(rows):
            lines.append((f"{p if i == 0 else '':<{w_para}} {g[i] if i < len(g) else '':<{w_gist}} "
                          f"{n if i == 0 else '':>{w_n}}  {b[i] if i < len(b) else ''}").rstrip())
    lines += ["", "", "Host splits settled", "",
              "Forms gcc and clang disagree on (invalid_fuzz.py's SETTLED), what",
              "selcc does with each by C99's text, and why.", ""]
    for (key, pat), (decision, why) in invalid_fuzz.SETTLED.items():
        lines.append(f"{key if key != '*' else 'any breaker'}: selcc must {decision} /{pat}/"
                     if len(key) + len(pat) < 56 else f"{key}: selcc must {decision}")
        if len(key) + len(pat) >= 56:
            lines += wrap(f"/{pat}/", 76, "    ")
        lines += wrap(why, 76, "    ")
        lines.append("")
    lines += ["", "Cases and errors", "", ""]
    for p, gist in PARAS:
        lines.append(p)
        if p in NO_CASE:
            lines += wrap("no case: " + NO_CASE[p], 76, "    ")
        for e in errors[p]:
            lines += wrap("error: " + e, 76, "    ")
        if cases[p]:
            lines += wrap("cases: " + ", ".join(cases[p]), 76, "    ")
        elif p not in NO_CASE:
            lines.append("    cases: NONE")
        lines.append("")
    return "\n".join(lines).rstrip() + "\n", [p for p, _ in PARAS if not cases[p] and p not in NO_CASE]


def main(argv):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--check", action="store_true")
    ap.add_argument("-o", type=Path, default=OUT)
    args = ap.parse_args(argv)
    text, missing = table()
    if any(len(line) > 80 or not line.isascii() for line in text.splitlines()):
        bad = next(line for line in text.splitlines() if len(line) > 80 or not line.isascii())
        print(f"c99_constraints: a line past 80 columns or not ASCII: {bad}", file=sys.stderr)
        return 1
    if args.check:
        old = args.o.read_text() if args.o.exists() else ""
        if old != text:
            print(f"c99_constraints: {args.o} is stale; run xtest/c99_constraints.py", file=sys.stderr)
            return 1
    else:
        args.o.write_text(text)
    if missing:
        print("c99_constraints: no case for " + " ".join(missing), file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
