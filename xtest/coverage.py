#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# coverage.py --- which instruction encodings and syntax forms are exercised
# Copyright (c) 2026 Jakob Kastelic

"""usage: coverage.py [--tests [FILE]] [--corpus [DIR]] [--insn N] [--asm N]
                   [-s SEED] [--universe-only] [--roundtrip] [--check] [-v] [--keys]

Counts which encoding-table entries the workspace tests, the corpus,
insn_fuzz.py's generator (board against selsim) and asm_fuzz.py's
generator (selas against the Programming Reference's tables) exercise,
and lists those none of them does.  Unexercised means unchecked.

An entry is a form of an instruction word as selinstr decodes it: its
width and Type (the opcode bits the decoder dispatches on), and its
text with each operand replaced by its class (R, F, a DAG1 or DAG2
register, a universal register, a number, a condition).  A word with a
compute field counts its compute apart (C:...), so a form is the
Type's own fields and the compute table is one table, whatever Type
carries it.  Each IF condition and DO termination counts on its own
(COND:..., TERM:...).

The universe of entries is a sweep of the decoder: every 16-bit parcel,
every first parcel of a 32-bit one, every top byte of a 48-bit word,
every value of the compute field's operation bits, with the other bits
random at three densities until no new form turns up (a form that
needs its spare bits zero comes up in the sparse ones).  A word the
decoder calls illegal (ILLEGAL, ???) is no entry; forms a source
produced that the sweep missed are added and listed.

The syntax forms are asm_fuzz.py's: every entry of the syntax tables
its generators know, each to accept or to refuse (asm_fuzz.universe()).
Only asm_fuzz measures them (they are its generators' own keys).

Sources, any of them (none given: all, with defaults):
  --tests [FILE]   words the workspace tests encode or decode: FILE as
                   recorded by selinstr's `cover` feature, or, without
                   FILE, `cargo test --release --workspace --features
                   selinstr/cover` is run to record them (heavy: run the
                   whole script in a capped scope)
  --corpus [DIR]   the code of every .dxe under DIR (xtest/build/sel)
  --insn N         N images of insn_fuzz.py's generator (-b 40 -k 12),
                   only its generated blocks
  --asm N          N statements of asm_fuzz.py's generator, both runs
--roundtrip disassembles a few words of every form of the universe and
assembles each text again: a form selas does not take back is a word
the decoder should call illegal or a form selas lacks (EXEMPT lists the
ones that are neither, with why); it also lists the forms selas never
writes, choosing a longer word with the same text.
--check runs insn_fuzz's generator and asm_fuzz's (CHECK_INSN images
and CHECK_ASM statements unless --insn and --asm say otherwise) and
fails unless insn_fuzz reaches every entry but those the board cannot
run (INSN_CANNOT, each with why), asm_fuzz every entry but those selas
writes as another form of the same text or refuses for the registers
they name (so no assembler test reaches them: --roundtrip's), and
asm_fuzz every syntax form; its last line is
the count, for the fuzzers' regular check.
-s seeds the generators (default 1).  --universe-only prints the
universe.  -v lists every entry with its counts; --keys prints the keys
of words read from stdin (hex, as seldump -words takes them).  Exit
status 1 if any entry is unexercised.
"""

import argparse
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
from collections import Counter, defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
sys.path.insert(0, str(HERE))
import asm_fuzz  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

# Register names: everything in the universal register table that is not
# a data or DAG register is a U (asm_fuzz.UREG, from the Programming
# Reference's register class tables).
UNAMES = {n.upper() for n in asm_fuzz.UREG}
CONDS = {c.upper() for c in list(asm_fuzz.COND) + list(asm_fuzz.TERM)}
TOKEN = re.compile(r"(?:[RFS]|SF)\d+:\d+|0X[0-9A-F]+|\d+|[A-Z_][A-Z0-9_]*|\?\?\?|\S")
DAG = re.compile(r"([IMLB])(\d+)$")
DATA = re.compile(r"(SF|[RFS])\d+$")


def tok(t):
    """The class of one token: R, F, S, SF; Ia/Ib (DAG1/DAG2 index), Ma, ...;
    U for another universal register; N for a number; else the token."""
    m = DATA.match(t)
    if m:
        return m.group(1)
    m = DAG.match(t)
    if m:
        return m.group(1) + ("a" if int(m.group(2)) < 8 else "b")
    if ":" in t and t[0].isalpha():
        return re.match(r"(SF|[RFS])", t).group(1) + "P"
    if t[0].isdigit():
        return "N"
    if t in UNAMES and not re.match(r"MR[0-2]?[FB]$", t):
        return "U"
    return t


def norm(text):
    """(form, conditions): the text with operands by class, and the
    COND:/TERM: keys of its conditions."""
    ts = TOKEN.findall(text.upper())
    out, conds, stack = [], [], []
    i = 0
    while i < len(ts):
        t = ts[i]
        if t in ("IF", "UNTIL") and i + 1 < len(ts):
            j = i + 1
            name = ts[j]
            if name == "NOT" and j + 1 < len(ts):
                j += 1
                name = "NOT " + ts[j]
            if name in CONDS or name.replace("NOT ", "") in CONDS:
                conds.append(("COND:" if t == "IF" else "TERM:") + name)
                out += [t, "C" if t == "IF" else "T"]
                i = j + 1
                continue
        c = t if out and out[-1] in ("PUSH", "POP") else tok(t)
        # A DAG register is its DAG's class where it addresses (in the
        # parentheses of an access, MODIFY, BITREV, JUMP or CALL), a
        # universal register (U) where it is data.
        if t == "(":
            stack.append(bool(out) and out[-1] in ("DM", "PM", "MODIFY", "BITREV", "JUMP", "CALL"))
        elif t == ")" and stack:
            stack.pop()
        elif c[0] in "IMLB" and c[1:] in ("a", "b") and not (stack and stack[-1]):
            c = "U"
        # A sign on a number is part of the number.
        if c == "N" and out and out[-1] == "-" and (len(out) < 2 or out[-2] in "(,=" or out[-2] in ("BY", "+")):
            out.pop()
        out.append(c)
        i += 1
    return " ".join(out), conds


# The 48-bit Types by the decoder's dispatch (selinstr disasm.rs, from the
# Programming Reference's opcode figures): bits 47:45, then 44 (and 43),
# or in group 0 bits 44:40.
G0 = {0b00000: "T21/22", 0b00001: "T2", 0b00010: "T6b", 0b00100: "T7", 0b00110: "T8a", 0b00111: "T8b",
      0b01000: "T9a", 0b01001: "T9b", 0b01010: "T11a.rts", 0b01011: "T11a.rti", 0b01100: "T12a", 0b01101: "T12b",
      0b01110: "T13", 0b01111: "T17", 0b10100: "T18", 0b10101: "T19nw", 0b10110: "T19", 0b10111: "T20",
      0b11000: "T25a", 0b11010: "T14d", 0b11011: "T14d"}
# The Types with a compute field in bits 22:0.
COMPUTE = {"T1", "T2", "T3", "T4", "T5a", "T5b", "T6a", "T7", "T9a", "T9b", "T10a", "T10b", "T11a.rts", "T11a.rti"}


def type48(w):
    top = w >> 45
    if top == 0:
        sub = (w >> 40) & 0x1F
        return G0.get(sub, "T14" if sub >> 2 == 0b100 else "T0?")
    if top == 0b011:
        return "T4" if not (w >> 44) & 1 else ("T5a" if not (w >> 43) & 1 else "T5b")
    if top == 0b100:
        return "T6a" if not (w >> 44) & 1 else "T16"
    return {1: "T1", 2: "T3", 5: "T15", 6: "T10a", 7: "T10b"}[top]


def type_visa(n, w):
    """The VISA Type of a 16- or 32-bit word, by its first parcel (selinstr
    visa.rs)."""
    p = w >> 16 if n == 4 else w
    if n == 2:
        if p in (0x0001, 0x0081, 0x00C1, 0x1901):
            return {0x0001: "nop", 0x0081: "idle", 0x00C1: "emuidle", 0x1901: "rframe"}[p]
        if p & 0xFE80 == 0x0A80:
            return "T11c"
        if p >> 13 == 0b110:
            return "T2c"
        if p & 0xF010 == 0x9010:
            return "T3c"
        return "V16?"
    top, sub = p >> 13, (p >> 8) & 0x1F
    if top == 0:
        return {0b00001: "T2b", 0b00100: "T7b", 0b01000: "T9b", 0b01001: "T9b", 0b01111: "T17b"}.get(sub, "V32.0?")
    return {1: "T1b", 2: "T3b", 3: "V32.3", 4: "V32.4"}.get(top, "V32?")


def t2word(field):
    """Type 2's word with no condition (31) and this compute field: what
    the decoder makes of the compute alone."""
    return (1 << 40) | (31 << 33) | field


def illegal(text):
    """The decoder's marks of a word that is no instruction: ILLEGAL, ???,
    or an operation or register code its tables do not have."""
    t = text.upper()
    return (any(x in t for x in ("ILLEGAL", "???", "OPCODE", "UREG(", "COMPUTE(", "SHORTCOMPUTE", "SHIFT(", "STACK OP",
                                 "TRANSFER(", "(?)"))
            or re.match(r"(ALU|MUL|SHIFT) 0X", t) is not None)


class Decoder:
    """seldump -words over many words at once, cached."""

    def __init__(self):
        self.cache = {}
        self.differ = set()  # Type 2b words whose compute reads otherwise

    def decode(self, items):
        """items: [(bytes, word)] -> {(bytes, word): (len, text)}"""
        need = sorted({x for x in items if x not in self.cache})
        for s in range(0, len(need), 200000):
            chunk = need[s:s + 200000]
            inp = "".join(f"{w:0{2 * n}x}\n" for n, w in chunk)
            p = subprocess.run([str(REL / "seldump"), "-words", "-"], input=inp, capture_output=True, text=True,
                               check=True)
            lines = p.stdout.splitlines()
            assert len(lines) == len(chunk), (len(lines), len(chunk))
            for (n, w), line in zip(chunk, lines):
                h, ln, text = (line.split(" ", 2) + [""])[:3]
                self.cache[(n, w)] = (int(ln) if ln.isdigit() else 0, text)
        return {x: self.cache[x] for x in items}

    def keys(self, items):
        """{(bytes, word): [keys]} for the words; [] for an illegal one or a
        VISA word whose first instruction is not of its length."""
        got = self.decode(items)
        comp = {}
        for (n, w), (ln, text) in got.items():
            if (n == 6 and type48(w) in COMPUTE) or (n == 4 and type_visa(4, w) == "T2b"):
                comp[(n, w)] = (6, t2word(w & 0x7FFFFF))
        cgot = self.decode(list(set(comp.values())))
        out = {}
        for x, (ln, text) in got.items():
            n, w = x
            if ln != n or illegal(text):
                out[x] = []
                continue
            ty = type48(w) if n == 6 else type_visa(n, w)
            form, conds = norm(text)
            ks = list(conds)
            if x in comp:
                ct = cgot[comp[x]][1]
                cf, _ = norm(ct)
                m = re.search(r"(^|IF C |ELSE |, )" + re.escape(cf) + r"( ,|$)", form)
                if not illegal(ct) and cf != "NOP" and m:
                    ks.append("C:" + cf)
                    form = form[:m.start()] + m.group(1) + "<c>" + m.group(2) + form[m.end():]
                elif n == 4 and form != cf:
                    # Type 2b's compute is the 48-bit compute field
                    # (Figure 14-4): its text must be the same.
                    self.differ.add((w, text, ct))
            if ty == "T20":  # each stack or cache operation is a bit of its own
                ks += [f"{8 * n}:{ty}:{f}" for f in form.split(" , ")]
            else:
                ks.append(f"{8 * n}:{ty}:{form}")
            out[x] = ks
        return out


def sweep(dec, r):
    """The universe over the decoder (see the module's text): {key: [a
    few of its words]}."""
    u = set()
    reps = defaultdict(list)  # a few words of each form, to explore from
    todo = []

    def add(items):
        new = 0
        for x, ks in dec.keys(items).items():
            for k in ks:
                if k not in u:
                    u.add(k)
                    new += 1
                # Eight words of each form: the first four, then a random
                # one now and then in place of the last ones.
                if x in reps[k]:
                    continue
                if len(reps[k]) < 8:
                    reps[k].append(x)
                    todo.append(x)
                elif r.random() < 0.01:
                    reps[k][r.randrange(4, 8)] = x
        return new

    def rnd(bits):
        """Random bits, sparse (an AND of draws), even or dense (an OR)."""
        d = r.choice((1, 1, 2, 3, 5))
        v = r.getrandbits(bits)
        dense = r.random() < 0.3
        for _ in range(d - 1):
            v = v | r.getrandbits(bits) if dense else v & r.getrandbits(bits)
        return v

    def w48(w):
        """w, and w with no condition (31 in 37:33), no compute (22:0 zero)
        and both: the fields most 48-bit Types share."""
        nc = (w | 0x1F << 33)
        return [(6, w), (6, nc), (6, w & ~0x7FFFFF), (6, nc & ~0x7FFFFF)]

    # 16-bit parcels, every one.
    add([(2, p) for p in range(1 << 16)])
    # 32-bit words: every first parcel, second parcels at random, some
    # with the bits visa_width looks at set as a 32-bit form has them.
    for _ in range(3):
        items = []
        for p in range(1 << 16):
            q = rnd(16)
            if r.random() < 0.5:
                q = (q & ~0x7C) | r.choice((0x38, 0x3C))
            items.append((4, p << 16 | q))
        add(items)
    # The compute field: bits 22:12 every value, the rest at random.
    for _ in range(16):
        add([(6, t2word(hi << 12 | rnd(12))) for hi in range(1 << 11)])
    # 48-bit words: every top byte, until three rounds bring nothing new.
    for b in range(256):
        quiet = 0
        for _ in range(40):
            if add([x for _ in range(500) for x in w48(b << 40 | rnd(40))]):
                quiet = 0
            else:
                quiet += 1
                if quiet == 3:
                    break
    for w in (0, 1 << 39, 3 << 38, 1 << 38):
        add([(6, w)])
    # Then every word one bit away from a form's words, until no new form
    # turns up: the closure of the forms under single bit changes.
    while todo:
        batch, todo[:] = list(todo), []
        items = []
        for n, w in batch:
            for i in range(8 * n):
                v = w ^ (1 << i)
                items += w48(v) if n == 6 else [(n, v)]
        add(items)
    return {k: reps[k] for k in u}


# ---------------------------------------------------------------------------
# Sources
# ---------------------------------------------------------------------------

WORD = re.compile(r"^\s+[0-9a-f]+\s+([0-9a-f]{4}|[0-9a-f]{8}|[0-9a-f]{12})\s", re.M)


def doj_words(path):
    """[(bytes, word)] of every instruction seldump disassembles in path."""
    q = subprocess.run([str(REL / "seldump"), "-all", str(path)], capture_output=True, text=True, errors="replace")
    return [(len(m.group(1)) // 2, int(m.group(1), 16)) for m in WORD.finditer(q.stdout)]


def read_cover(path):
    out = set()
    for line in Path(path).read_text().splitlines():
        b, h = line.split()
        out.add((int(b) // 8, int(h, 16)))
    return out


def src_tests(path):
    if path:
        return read_cover(path)
    f = HERE / "build" / "cover_tests.txt"
    f.parent.mkdir(exist_ok=True)
    f.unlink(missing_ok=True)
    env = dict(os.environ, SELINSTR_COVER=str(f), CARGO_TARGET_DIR=str(ROOT / "target" / "cover"))
    subprocess.run(["cargo", "test", "--release", "--workspace", "--features", "selinstr/cover", "--no-fail-fast", "-q"],
                   cwd=ROOT, env=env, check=False, stdout=subprocess.DEVNULL)
    return read_cover(f)


def src_corpus(d):
    import concurrent.futures as cf
    files = sorted(Path(d).rglob("*.dxe"))
    out = set()
    with cf.ThreadPoolExecutor(os.cpu_count() or 4) as ex:
        for ws in ex.map(doj_words, files):
            out.update(ws)
    return out, len(files)


def insn_image(seed):
    """The words of one image of insn_fuzz's generator (its generated
    blocks only, and the raw words patched over NOPs)."""
    import insn_fuzz
    d = Path(tempfile.mkdtemp(prefix="cov_insn"))
    try:
        blocks, _ = insn_fuzz.generate(seed, 40, 12, d)
        s = ".EXTERN ifz_buf., ifz_leave.;\n.SECTION/SW seg_l1_block0_swco;\n"
        s += "\n".join(insn_fuzz.block_asm([(k, b) for k, b in enumerate(blocks) if not b[0].get("ISA")]))
        s += "\n.SECTION/PM/NW seg_isa_code;\n"
        s += "\n".join(insn_fuzz.block_asm([(k, b) for k, b in enumerate(blocks) if b[0].get("ISA")], True)) + "\n"
        (d / "g.s").write_text(s)
        p = subprocess.run([str(REL / "selas"), "-proc", insn_fuzz.PROC, "-o", str(d / "g.doj"), str(d / "g.s")],
                           capture_output=True, text=True)
        if p.returncode:
            sys.exit(f"insn_fuzz image {seed}: selas: {p.stderr.strip()}")
        out = set(doj_words(d / "g.doj"))
        # The raw words patched over NOPs in the image (insn_fuzz.patch).
        out.update((len(t.split()[1]) // 2, int(t.split()[1], 16)) for _, body in blocks for t in body
                   if t.startswith(("%RAW ", "%RAWB ")))
        return out
    finally:
        shutil.rmtree(d, ignore_errors=True)


def src_insn(n, seed):
    # Processes: the generator is Python, and threads would take turns.
    import concurrent.futures as cf
    out = set()
    with cf.ProcessPoolExecutor(min(8, os.cpu_count() or 4)) as ex:
        for ws in ex.map(insn_image, range(seed, seed + n), chunksize=8):
            out.update(ws)
    return out


def src_asm(n, seed):
    """asm_fuzz's words (every one selas gives, both runs) and its syntax
    keys (Counter of (key, accepted))."""
    out = set()
    real = asm_fuzz.assemble

    def rec(*a, **k):
        got = real(*a, **k)
        if isinstance(got, list):
            out.update((x[0], x[1]) for x in got if x[0] != 4 or x[2])
        return got

    asm_fuzz.assemble = rec
    cov = Counter()
    try:
        done = 0
        k = 0
        while done < n:
            m = min(1000, n - done)
            diffs, c, _, got = asm_fuzz.one_round((seed + k) * 7919, m)
            cov.update(c)
            done += got
            k += 1
    finally:
        asm_fuzz.assemble = real
    return out, cov


# --check's run: images of insn_fuzz's generator, statements of asm_fuzz's.
CHECK_INSN = 1000
CHECK_ASM = 200000

# The entries insn_fuzz cannot run on the board, and why (--check).
INSN_CANNOT = {
    # Each takes trap 3 on the board (item 162), and the run ends there;
    # selsim stops there too (its a_data_cache_operation_traps).
    "48:T20:FLUSH DM_CACHE": "trap 3",
    "48:T20:FLUSH PM_CACHE": "trap 3",
    "48:T20:INVALIDATE DM_CACHE": "trap 3",
    "48:T20:INVALIDATE PM_CACHE": "trap 3",
    "48:T20:WRITEBACK DM_CACHE": "trap 3",
    "48:T20:WRITEBACK PM_CACHE": "trap 3",
    # With the instruction cache off it takes trap 3 now and then, by
    # what ran before (2027-01-01); selsim stops there.
    "48:T20:INVALIDATE I_CACHE": "trap 3",
    # IDLE waits for an interrupt, and none comes: it is libsel's halt.
    "16:idle:IDLE": "halts",
    "48:T21/22:IDLE": "halts",
    # With no emulator the core stops at EMUIDLE (the board, item 162:
    # nothing after it), and selsim ends the run there.
    "16:emuidle:EMUIDLE": "halts",
    "48:T21/22:EMUIDLE": "halts",
}

# Forms the decoder reads that selas does not take back, and why that is
# right: none.  (Type 2 with an empty compute field, `IF cond NOP`, was
# one until the board showed it traps ILOPI, with a condition or without,
# as Type 2b's does: the decoder calls them illegal, item 162.)
EXEMPT = {}


def roundtrip(dec, u):
    """Every form's words, disassembled and assembled again by selas (for
    a part with exclusive access, the ADSP-SC589, so that (EX) is a form):
    the forms none of whose words comes back, each with why ([line]).  A
    word the decoder reads as an instruction is one selas must take back,
    or the decoder must call illegal.  A word may come back shorter in
    VISA code (selas chose a shorter form) with the same text."""
    words = sorted({x for k, ws in u.items() for x in ws})
    got = dec.decode(words)
    why, longer, other = {}, set(), set()
    d = Path(tempfile.mkdtemp(prefix="cov_rt"))
    proc, asm_fuzz.PROC = asm_fuzz.PROC, "ADSP-SC589"
    try:
        for visa in (False, True):
            ws = [x for x in words if (x[0] != 6) == visa]
            items = []
            for n, w in ws:
                text = got[(n, w)][1]
                c = asm_fuzz.Case(text, [(0, 0)], isa_sec=n == 6 and type48(w) in ("T10a", "T10b"))
                items.append((c, text))
            back = asm_fuzz.words(items, visa, d)
            again = dec.decode([(b[0], b[1]) for b in back if isinstance(b, tuple)])
            for (n, w), (c, text), b in zip(ws, items, back):
                if not isinstance(b, tuple):
                    why[(n, w)] = f"`{text}`: selas refuses it: {b.splitlines()[0] if b else b}"
                elif (b[0], b[1]) != (n, w) and norm(again[(b[0], b[1])][1]) != norm(text):
                    why[(n, w)] = f"`{text}`: selas {b[1]:0{2 * b[0]}x} `{again[(b[0], b[1])][1]}`"
                elif (b[0], b[1]) != (n, w):
                    other.add((n, w))
                    if b[0] > n:
                        longer.add((n, w))
    finally:
        asm_fuzz.PROC = proc
        shutil.rmtree(d, ignore_errors=True)
    bad = []
    # The refusals for which registers a word names (a register written
    # twice, a DAG1 register through DAG1, a read-only one): of a form
    # whose words all have them, another word may come back.
    operand = re.compile(r"written twice|DAG[12] register cannot|read-only")
    for k in sorted(u):
        if u[k] and all(x in why for x in u[k]):
            n, w = u[k][0]
            if all(operand.search(why[x]) for x in u[k]):
                print(f"operands only: {k}: {w:0{2 * n}x} {why[(n, w)]}")
            elif k not in EXEMPT:
                bad.append(f"{k}: {w:0{2 * n}x} {why[(n, w)]}")
    # A word of a form that does come back may still be refused for a
    # field's value (a count past its range): each such word.
    for x in sorted(why):
        if not operand.search(why[x]) and "refuses" in why[x]:
            if not any(x in ws and all(y in why for y in ws) for ws in u.values()):
                bad.append(f"word {x[1]:0{2 * x[0]}x} {why[x]}")
    # The forms selas never writes: for each of their words it chose a
    # longer one with the same text.
    never = {k for k, ws in u.items() if ws and all(x in longer for x in ws)}
    # And those for each of whose words it chose another, longer or
    # shorter, with the same text, or refused the word for the registers
    # it names: no assembler test can reach them.
    elsewhere = {k for k, ws in u.items()
                 if any(x in other for x in ws) and all(x in other or operand.search(why.get(x, "^")) for x in ws)}
    return bad, never, elsewhere


# ---------------------------------------------------------------------------


def main(argv):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("--tests", nargs="?", const="", default=None)
    ap.add_argument("--corpus", nargs="?", const=str(HERE / "build" / "sel"), default=None)
    ap.add_argument("--insn", type=int, default=None)
    ap.add_argument("--asm", type=int, default=None)
    ap.add_argument("-s", type=int, default=1)
    ap.add_argument("--universe-only", action="store_true")
    ap.add_argument("--roundtrip", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--keys", action="store_true")
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    args = ap.parse_args(argv)
    if args.help:
        print(__doc__)
        return 0
    dec = Decoder()
    if args.keys:
        items = []
        for h in sys.stdin.read().split():
            items.append((len(h) // 2, int(h, 16)))
        for x, ks in dec.keys(items).items():
            print(f"{x[1]:0{2 * x[0]}x} {' | '.join(ks) or '-'}")
        return 0
    u = sweep(dec, random.Random(args.s))
    print(f"universe: {len(u)} entries", flush=True)
    for w, text, ct in sorted(dec.differ):
        print(f"DIFFER {w:08x} `{text}`: its compute field reads `{ct}`")
    if args.universe_only:
        for k in sorted(u):
            print(k)
        return 0
    if args.roundtrip:
        bad, never, _ = roundtrip(dec, u)
        for line in bad:
            print("ROUNDTRIP " + line)
        for k in sorted(never):
            print(f"never written by selas (a longer form instead): {k}")
        print(f"{len(bad)} forms do not assemble back")
        return 1 if bad or dec.differ else 0
    if args.check:
        args.insn = CHECK_INSN if args.insn is None else args.insn
        args.asm = CHECK_ASM if args.asm is None else args.asm
    if all(getattr(args, a) is None for a in ("tests", "corpus", "insn", "asm")):
        args.tests, args.corpus, args.insn, args.asm = "", str(HERE / "build" / "sel"), 20, 20000
    seen = {}
    syntax = None
    if args.tests is not None:
        seen["tests"] = src_tests(args.tests)
    if args.corpus is not None:
        seen["corpus"], nf = src_corpus(args.corpus)
        print(f"corpus: {nf} images", flush=True)
    if args.insn is not None:
        seen["insn_fuzz"] = src_insn(args.insn, args.s)
        print(f"insn_fuzz: {args.insn} images", flush=True)
    if args.asm is not None:
        seen["asm_fuzz"], syntax = src_asm(args.asm, args.s)
    count = {s: Counter() for s in seen}
    for s, words in seen.items():
        for ks in dec.keys(list(words)).values():
            count[s].update(ks)
    extra = set().union(*(set(c) for c in count.values())) - set(u)
    allk = set(u) | extra
    names = list(seen)
    for s in names:
        n = len(set(count[s]) & allk)
        print(f"{s}: {len(seen[s])} words, {n} of {len(allk)} entries", flush=True)
    for k in sorted(extra):
        print(f"not in the sweep: {k} ({', '.join(s for s in names if count[s][k])})")
    missing = 0
    groups = defaultdict(list)
    for k in sorted(allk):
        hit = [s for s in names if count[s][k]]
        if not hit:
            missing += 1
            groups[k.split(":")[0] + ":" + k.split(":")[1] if k[0].isdigit() else k.split(":")[0]].append(k)
        if args.v:
            print(f"{k}: " + ", ".join(f"{s} {count[s][k]}" for s in names))
    for g in sorted(groups):
        for k in groups[g]:
            print(f"UNEXERCISED {k}")
    print(f"{len(allk)} entries, {len(allk) - missing} exercised, {missing} by none of {', '.join(names)}")
    smiss = 0
    if syntax is not None:
        su = asm_fuzz.universe()
        for k in sorted(su):
            need = syntax[(k, True)] if su[k] else syntax[(k, False)]
            if not need:
                smiss += 1
                print(f"UNEXERCISED syntax {k} ({'accept' if su[k] else 'refuse'})")
        print(f"syntax: {len(su)} forms, {smiss} unexercised by asm_fuzz")
    if args.check:
        _, _, elsewhere = roundtrip(dec, u)
        return check(allk, count, missing, smiss, elsewhere)
    return 1 if missing or smiss else 0


def check(allk, count, missing, smiss, elsewhere):
    """--check: every entry run on the board by insn_fuzz but those
    INSN_CANNOT names, every entry selas writes (all but `elsewhere`, the
    forms for whose words it writes another form of the same text)
    checked by asm_fuzz, and none reached by neither; one summary line."""
    insn, asm = count["insn_fuzz"], count["asm_fuzz"]
    off = sorted(k for k in allk if not insn[k] and k not in INSN_CANNOT)
    stale = sorted(k for k in INSN_CANNOT if insn[k] or k not in allk)
    aoff = sorted(k for k in allk if not asm[k] and k not in elsewhere)
    for k in off:
        print(f"NOT ON THE BOARD {k}")
    for k in stale:
        print(f"INSN_CANNOT names {k}, which insn_fuzz reaches or the decoder no longer has")
    for k in aoff:
        print(f"NOT BY ASM_FUZZ {k}")
    n_insn = sum(1 for k in allk if insn[k])
    n_asm = sum(1 for k in allk if asm[k])
    print(f"check: {len(allk)} entries; insn_fuzz {n_insn} ({len(INSN_CANNOT)} the board cannot run, "
          f"{len(off)} more not run), asm_fuzz {n_asm} ({len(elsewhere & allk)} selas writes as another form, "
          f"{len(aoff)} more not checked), {missing} by neither; {smiss} syntax forms unexercised")
    return 1 if off or stale or aoff or missing or smiss else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
