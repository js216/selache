#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# isa_edges.py --- the words the decoder has no instruction for, on the board
# Copyright (c) 2026 Jakob Kastelic

"""usage: isa_edges.py [--list] [--sim] [--nosim] [--record] [-s SEED]
                    [-b WORDS] [--only KEY] [--keep DIR] [-v]
       isa_edges.py --model N [--ops CU:OP,...] [--sim] [-s SEED] [-b WORDS]

The Programming Reference gives each instruction Type's opcode figure
and the tables of its fields' codes; a code no table lists (an ALU,
multiplier or shifter operation, a universal register, a stack or bit
operation, a Type's opcode bits) is reserved: it names no instruction.
The core traps ILOPI on a word it has no instruction for (Illegal
Opcode Error Detection for Instruction Fetch), so what such a word does
is the board's to say, not the book's.

This lane sweeps selinstr's decoder for every word it reads as no
instruction (ILLEGAL, or an operation or register code its tables do
not have: COMPUTE(0x..), UREG(0x..), ???), groups them by the code that
makes them so (a class: the compute's operation bits, the register
code, the Type and its top bits), and runs a few words of each class on
the board and in selsim.  Each word runs alone between a set state and
a dump of it, with MODE1's IRPTEN off, so that an ILOPI is only latched
in IRPTL (the board, 2027-01-01: a word that traps with IRPTEN on
latches IRPTL bit 4 with it off and the run goes on) and one image
holds a few hundred words.  A return (Type 11a) runs with a PC stack
entry that comes back to the word after it.  A word that did not trap
so runs again with IRPTEN on, in batches halved down to the word that
stops one: a word may write IRPTL (and its latch) itself, or branch
away.  The verdicts: trap, runs, broke (the run did not come back).
The board and selsim must agree on each, and on the state a word that
runs leaves; what a word that traps does besides is not compared
(selsim runs it as a NOP).

The decoder reads a word as ILLEGAL exactly when the board traps on it
(disasm.rs, runs_unread() naming the words it runs that have no
instruction), so selsim traps ILOPI there, and selas, which refuses
what the decoder's tables lack, writes none.  --record writes the
board's verdicts to selinstr/src/edges.txt, one line a word with its
class, which selinstr's tests hold the decoder to.

--list prints the classes and their words.  --sim runs only selsim,
--nosim only the board.  -b sets the words of an image (default 160).
--only KEY runs the classes whose key starts with KEY.  --keep DIR
keeps each image's files.  $BOARD as for board.py.  Exit status 1 on
any difference between the board and selsim, the decoder or edges.txt.

--model N is the third opinion on computes the Reference does define:
N random Type 2 single-function words that selref (the independent
model, a crate of its own) takes, drawn from the whole space of the ALU
and shifter codes (--ops limits them to CU:OP codes, hex), each from
random registers and flags, on the board, in selsim and in selref;
their registers and the flags selref models must agree.
"""

import argparse
import os
import random
import re
import subprocess
import sys
import tempfile
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import board  # noqa: E402
import coverage  # noqa: E402
import insn_fuzz as F  # noqa: E402
import scratch  # noqa: E402

scratch.private_tmpdir()

ROOT = HERE.parent
REL = F.REL
EDGES = ROOT / "selinstr" / "src" / "edges.txt"

# The decoder's marks of a word it reads as no instruction.
ILLEGAL = "ILLEGAL"
UNREAD = ("???", "(?)", "OPCODE 0X", "SHIFT(0X", "COMPUTE(0X", "STACK OP", "UREG(0X", "TRANSFER(0X",
          "SHORTCOMPUTE", "SREG(?", "ALU 0X", "MUL 0X", "SHIFT 0X")

# The registers each word starts from and the state it is judged by.
RSTART = [0x01234567, 0x89ABCDEF, 0x40400000, 0x3F800000, 0xC0000000, 0x7F800000, 0x00000001, 0xFFFFFFFF,
          0x00000010, 0x80000000, 0x7FFFFFFF, 0x3F000000, 0x12345678, 0xBF800000, 0x00000003, 0x0000FFFF]
# Stored after each word: IRPTL first, then what it may have changed.
STATE = (["IRPTL"] + ["R%d" % i for i in range(16)] + ["ASTATX", "ASTATY", "STKYX", "STKYY", "USTAT1", "USTAT2",
         "PX1", "PX2", "MODE1", "PCSTKP", "LCNTR"] + ["I%d" % i for i in (0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 13, 14, 15)]
         + ["M%d" % i for i in (0, 1, 2, 3, 4, 8, 9, 10, 11, 12)])
MR = ["MR0F", "MR1F", "MR2F", "MR0B", "MR1B", "MR2B"]
NS = len(STATE) + len(MR)
# Saved at entry and restored at the end (the C calling convention's
# callee-saved registers and more), and after every word the ones the
# convention fixes.
# A write of a B register writes its I register too, so the B registers
# come back first.
SAVED = (["R%d" % i for i in (3, 5, 6, 7, 9, 10, 11, 13, 14, 15)] + ["B%d" % i for i in range(16)]
         + ["I%d" % i for i in range(16)] + ["M%d" % i for i in range(16)] + ["L%d" % i for i in range(16)]
         + ["MODE1", "MODE2", "USTAT1", "USTAT2", "USTAT3", "USTAT4"])
FIXED = ["B6", "B7", "I6", "I7", "L6", "L7", "M5", "M6", "M7", "M13", "M14", "M15"]
# edge_fix: FIXED, then R0-R3, I4 and M4 as the word left them, then
# PCSTKP at the start.
PCSP = len(FIXED) + 6
# Before a return (Type 11a, bits 47:41 0000101): a PC stack entry that
# returns to the word after it, so that the return comes back.
RET_SETUP = ["PUSH PCSTK;", "PCSTK = {label} + 1;", "NOP;", "NOP;"]


def setup_of(n, w):
    return RET_SETUP if n == 6 and w >> 41 == 0b0000101 else []


def text_class(n, w, text):
    """(verdict, key) of a word: verdict 'illegal' (ILLEGAL), 'unread' (a
    mark of UNREAD) or None (an instruction); the key names the code that
    makes it no instruction."""
    t = text.upper()
    # What the decoder made of a word before it found the board refuses
    # it (`ILLEGAL ALU opcode 0x00`).
    if t.startswith(ILLEGAL + " ") and any(m in t for m in UNREAD):
        t = t[len(ILLEGAL) + 1:]
    if ILLEGAL in t:
        v = "illegal"
    elif any(m in t for m in UNREAD):
        v = "unread"
    else:
        return None, None
    ty = coverage.type48(w) if n == 6 else coverage.type_visa(n, w)
    if n == 6 and ty in coverage.COMPUTE and w & 0x7FFFFF:
        f = w & 0x7FFFFF
        ct = t.split(" , ")[0] if ty == "T2" else ""
        if ty == "T2" or "COMPUTE" in t or "OPCODE" in t:
            if f >> 22:
                return v, f"C:multi:{f >> 16 & 0x3F:02x}"
            return v, f"C:{f >> 20 & 3}:{f >> 12 & 0xFF:02x}"
    marks = re.findall(r"UREG\(0X[0-9A-F]+\)|SHIFT\(0X[0-9A-F]+\)|STACK OP 0X[0-9A-F]+|OP=\d+|SREG\(\?\)|\?\?\?", t)
    key = f"{8 * n}:{ty}:" + ",".join(sorted(set(marks)) or [v])
    if "???" in marks or v == "illegal":
        key += f":{w >> (8 * n - 8):02x}"
    return v, key


def decode(words):
    """{(n, w): (len, text)} for [(n, w)], by seldump -words."""
    out = {}
    words = sorted(set(words))
    for s in range(0, len(words), 200000):
        chunk = words[s:s + 200000]
        inp = "".join(f"{w:0{2 * n}x}\n" for n, w in chunk)
        p = subprocess.run([str(REL / "seldump"), "-words", "-"], input=inp, capture_output=True, text=True, check=True)
        for (n, w), line in zip(chunk, p.stdout.splitlines()):
            h, ln, text = (line.split(" ", 2) + ["", ""])[:3]
            out[(n, w)] = (int(ln) if ln.isdigit() else 0, text)
    return out


def sweep(r, reps=2):
    """{key: [(n, w, verdict, text)]}: a few words of every class, drawn
    from every 16-bit parcel, every first parcel of a 32-bit one, every
    top byte of a 48-bit word, every code of the compute field's
    operation bits (in Type 2), with the other bits random."""
    def rnd(bits):
        d = r.choice((1, 1, 2, 3, 5))
        v = r.getrandbits(bits)
        dense = r.random() < 0.3
        for _ in range(d - 1):
            v = v | r.getrandbits(bits) if dense else v & r.getrandbits(bits)
        return v

    items = [(2, p) for p in range(1 << 16)]
    for _ in range(2):
        items += [(4, p << 16 | rnd(16)) for p in range(1 << 16)]
    for b in range(256):
        for _ in range(400):
            w = b << 40 | rnd(40)
            # A Type with a compute field: the compute is the Type 2
            # sweep's, here none.
            if coverage.type48(w) in coverage.COMPUTE:
                w &= ~0x7FFFFF
            items.append((6, w))
    t2 = (1 << 40) | (31 << 33)
    for cu in range(4):
        for op in range(256):
            items += [(6, t2 | cu << 20 | op << 12 | rnd(12)) for _ in range(4)]
    for hi in range(64):
        items += [(6, t2 | 1 << 22 | hi << 16 | rnd(16)) for _ in range(40)]
    got = decode(items)
    out = defaultdict(list)
    for (n, w) in sorted(set(items), key=lambda x: (x[0], x[1] * 2654435761 % (1 << 48))):
        ln, text = got[(n, w)]
        if ln != n:
            continue
        v, key = text_class(n, w, text)
        if key and len(out[key]) < reps:
            out[key].append((n, w, v, text))
    return dict(out)


# ---------------------------------------------------------------------------
# The image
# ---------------------------------------------------------------------------

def asm(words, setup=None, irpten=False):
    """The harness and the words: each word between a set state (R0-R15
    from edge_in, the word's sixteen) and a dump of it, 48-bit words in
    ISA code and VISA words in VISA code; setup {index: [lines]} runs
    before a word, after the state is set ({label} in a line is the
    word's label).  PCSTKP is put back after each word, so that a word
    that returns or not (RET_SETUP) leaves the PC stack as it was."""
    setup = setup or {}
    L = [".EXTERN edge_out., edge_sav., edge_fix., edge_ptr., edge_next., edge_buf., edge_in., edge_inp.;"]
    # Entry, in VISA code: save, IRPTEN off, the first word.
    L += [".SECTION/SW seg_l1_block0_swco;", ".GLOBAL edge_run.;", "edge_run.:"]
    L += [f"DM(edge_sav. + {4 * i}) = {g};" for i, g in enumerate(SAVED)]
    L += [f"DM(edge_fix. + {4 * i}) = {g};" for i, g in enumerate(FIXED)]
    L += ["R0 = PCSTKP;", f"DM(edge_fix. + {4 * PCSP}) = R0;"]
    L += ["R0 = edge_out.;", "DM(edge_ptr.) = R0;", "R0 = edge_in.;", "DM(edge_inp.) = R0;"]
    L += [] if irpten else ["BIT CLR MODE1 0x1000;"]
    L += ["NOP;", "NOP;", "JUMP ew0.;"]
    # The way back: IRPTL cleared before IRPTEN is on again.
    L += ["edge_end.:", "IRPTL = 0;", "NOP;", "NOP;"]
    L += [f"{g} = DM(edge_sav. + {4 * i});" for i, g in enumerate(SAVED)]
    L += ["NOP;", "NOP;", "BIT SET MODE1 0x1000;", "NOP;", "NOP;",
          "I12 = DM(M7,I6);", "JUMP (M14,I12) (DB);", "RFRAME;", "NOP;"]
    # pre: the start state.  post: the dump, the fixed registers back,
    # then on to the next word (edge_next, set before the word).
    L += ["edge_pre.:", "R1 = DM(edge_inp.);", "I4 = R1;", "M4 = 1;"]
    L += [f"R{i} = DM(I4, M4);" for i in range(16)] + ["DM(edge_inp.) = I4;"]
    L += ["IRPTL = 0;", "ASTATX = 0;", "ASTATY = 0;", "STKYX = 0;", "STKYY = 0;", "USTAT1 = 0;",
          "USTAT2 = 0;", "PX1 = 0;", "PX2 = 0;"]
    L += [f"I{i} = edge_buf. + {64 + 8 * i};" for i in (0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 13, 14, 15)]
    L += [f"M{i} = 1;" for i in (0, 1, 2, 3, 4, 8, 9, 10, 11, 12)]
    L += [f"L{i} = 0;" for i in (0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 12, 13, 14, 15)]
    L += ["MRF = 0;", "MRB = 0;"]
    L += ["RTS;"]
    L += ["edge_post.:"] + [f"DM(edge_fix. + {4 * (len(FIXED) + i)}) = R{i};" for i in range(4)]
    L += ["R0 = IRPTL;", "R1 = DM(edge_ptr.);", "I4 = R1;", "M4 = 1;", "DM(I4, M4) = R0;"]
    L += [f"R0 = DM(edge_fix. + {4 * (len(FIXED) + i)});" + f" DM(I4, M4) = R0;" for i in range(4)]
    L += [f"DM(I4, M4) = R{i};" for i in range(4, 16)]
    for g in STATE[17:] + MR:
        if g in ("I4", "M4"):
            L += [f"R0 = DM(edge_fix. + {4 * (len(FIXED) + 4 + ('I4', 'M4').index(g))});", "DM(I4, M4) = R0;"]
        else:
            L += [f"R0 = {g};", "DM(I4, M4) = R0;"]
    L += ["R0 = I4;", "DM(edge_ptr.) = R0;"]
    L += [f"R0 = DM(edge_fix. + {4 * PCSP});", "PCSTKP = R0;", "NOP;", "NOP;"]
    L += [f"{g} = DM(edge_fix. + {4 * i});" for i, g in enumerate(FIXED)]
    L += ["I12 = DM(edge_next.);", "JUMP (M13, I12);"]
    # The words.  I4 and M4 are the dump's, so pre leaves them for the
    # word with their start value and post keeps what the word made of
    # them before it uses them.
    isa = [(k, n, w) for k, (n, w) in enumerate(words) if n == 6]
    visa = [(k, n, w) for k, (n, w) in enumerate(words) if n != 6]
    order = isa + visa
    secs = {True: [".SECTION/PM/NW seg_isa_code;"], False: [".SECTION/SW seg_l1_block0_swco;"]}
    for j, (k, n, w) in enumerate(order):
        nxt = f"ew{j + 1}." if j + 1 < len(order) else "edge_end."
        h = f"{w:0{2 * n}x}"
        s = secs[n == 6]
        label = f"ifzraw{j}_0_{h}."
        s += [f"ew{j}.:", f"R0 = {nxt};", "DM(edge_next.) = R0;", "CALL edge_pre.;"] + [
              x.format(label=label) for x in setup.get(k, [])] + [
              f".GLOBAL ifzraw{j}_0_{h}.;", f"ifzraw{j}_0_{h}.:"] + ["NOP;"] * (1 if n == 6 else n // 2)
        # Room for a word longer than the decoder reads it, then the
        # dump; I4 and M4 as the word left them.
        s += ["NOP;"] * 4
        s += ["DM(edge_fix. + %d) = I4;" % (4 * (len(FIXED) + 4)), "DM(edge_fix. + %d) = M4;" % (4 * (len(FIXED) + 5)),
              "JUMP edge_post.;"]
    return "\n".join(L + secs[True] + secs[False]) + "\n", [w for _, _, w in order], [k for k, _, _ in order]


NBUF = 1024


def driver(n, starts, show=None):
    """The C side: run the words, then per word `eK T HASH`: T 1 if IRPTL
    latched ILOPI, HASH FNV-1a over the rest of its state; then `buf
    HASH` over the buffer the words' accesses reach."""
    return "\n".join([
        "/* @expect 0x0 */", "#include <stdio.h>",
        f"unsigned edge_out[{n * NS}];", "unsigned edge_inp;",
        f"unsigned edge_in[{16 * n}] = {{{', '.join('0x%xu' % v for s in starts for v in s)}}};", f"unsigned edge_sav[{len(SAVED)}];", f"unsigned edge_fix[{PCSP + 1}];",
        "unsigned edge_ptr, edge_next;",
        f"static const unsigned char show_[{len(show or [0])}] = {{{', '.join(map(str, show or [0]))}}};", f"unsigned edge_buf[{NBUF}];", "void edge_run(void);",
        "int test_main(void)", "{",
        f"   for (int i = 0; i < {NBUF}; i++) edge_buf[i] = i * 2654435761u;",
        "   edge_run();",
        f"   for (int k = 0; k < {n}; k++) {{",
        f"      const unsigned *s = edge_out + k * {NS};",
        "      unsigned h = 2166136261u;",
        f"      for (int i = 1; i < {NS}; i++) h = (h ^ s[i]) * 16777619u;",
        "      printf(\"e%d %d %x\", k, (s[0] >> 4) & 1, h);",
        f"      if ({int(bool(show))}) for (int i = 0; i < {len(show or [0])}; i++) printf(\" %x\", s[show_[i]]);",
        "      printf(\"\\r\\n\");",
        "   }",
        "   unsigned h = 2166136261u;",
        f"   for (int i = 0; i < {NBUF}; i++) h = (h ^ edge_buf[i]) * 16777619u;",
        "   printf(\"buf %x\\r\\n\", h);",
        "   return 0;", "}", ""])


def image(words, d, starts=None, show=None, setup=None, irpten=False):
    """Build the boot image of [(n, w)] in d; (ok, log, order) with order
    the indices of words in the order the image runs them."""
    text, _, order = asm(words, setup, irpten)
    (d / "ifz.s").write_text(text)
    starts = starts or [RSTART] * len(words)
    (d / "ifz.c").write_text(driver(len(words), [starts[k] for k in order], show))
    F.ISA_WORDS = 0x2000
    (d / "ifz.ldf").write_text(F.ldf())
    log = []
    ok = (F.tool([REL / "selcc", *F.SELCC_FLAGS, "-S", "-o", d / "ifz_c.s", d / "ifz.c"], log)
          and F.tool([REL / "selas", "-proc", F.PROC, "-o", d / "ifz_c.doj", d / "ifz_c.s"], log)
          and F.tool([REL / "selas", "-proc", F.PROC, "-o", d / "ifz.doj", d / "ifz.s"], log)
          and F.tool([REL / "seld", "-proc", F.PROC, "-T", d / "ifz.ldf", "-o", d / "ifz.dxe", d / "ifz_c.doj",
                      d / "ifz.doj", F.ARCHIVE], log)
          and F.patch(d / "ifz.dxe", log)
          and F.tool([REL / "selload", "-proc", F.PROC, "-b", "UARTHOST", "-f", "ascii", "-Width", "8",
                      "-o", d / "ifz.0x0.ldr", d / "ifz.dxe"], log))
    return ok, "".join(log), order


LINE = re.compile(r"^e(\d+) ([01]) ([0-9a-f]+)( [0-9a-f ]+)?\r?$", re.M)


def results(text, n):
    """{index in run order: (trapped, hash)} and the buffer's hash, or
    None if the output is not one whole run."""
    text = text.replace("\0", "")
    got = {int(m.group(1)): (m.group(2) == "1", m.group(3), tuple(int(v, 16) for v in (m.group(4) or "").split()))
           for m in LINE.finditer(text)}
    buf = re.findall(r"^buf ([0-9a-f]+)\r?$", text, re.M)
    if sorted(got) != list(range(n)) or len(buf) != 1 or not re.search(r"^got 0 ticks", text, re.M):
        return None
    return got, buf[0]


def run_sim(d):
    try:
        p = subprocess.run([str(REL / "selsim"), "-max", "2000000000", str(d / "ifz.dxe")],
                           capture_output=True, text=True, errors="replace", timeout=300)
    except subprocess.TimeoutExpired:
        return "selsim: timeout"
    return p.stdout + p.stderr


def run_board(d, brd):
    """The board's output; a run whose verdict is not PASS is taken again
    once (a stream or its answer lost on the way)."""
    for _ in range(2):
        res = list(brd.run([str(d / "ifz.0x0.ldr")], None))
        (d / "board.txt").write_text((res[0][1] if res else "") + "\n" + brd.text)
        if res and "status=PASS" in res[0][1]:
            break
    return brd.text


def run_words(words, d, brd, sim=True):
    """Run [(n, w)]: {(n, w): (board (trapped, hash) or None, selsim's or
    None)}, halving a batch whose run is not whole until each word that
    breaks its run stands alone (a word that branches away, say)."""
    out = {}
    tries = 0
    todo = [list(words)]
    while todo:
        ws = todo.pop()
        d.mkdir(parents=True, exist_ok=True)
        ok, log, order = image(ws, d, setup={k: setup_of(*x) for k, x in enumerate(ws)})
        tries += 1
        if not ok:
            raise SystemExit(f"isa_edges: build failed:\n{log[-3000:]}")
        runs = [ws[k] for k in order]
        s = results(run_sim(d), len(ws)) if sim else None
        b = results(run_board(d, brd), len(ws)) if brd else None
        broke = (sim and s is None) or (brd and b is None)
        if broke and len(ws) > 1:
            todo += [ws[:len(ws) // 2], ws[len(ws) // 2:]]
            continue
        for j, x in enumerate(runs):
            out[x] = ((b[0][j] if b else None), (s[0][j] if s else None))
        if broke:
            out[ws[0]] = ("broke" if brd and b is None else (b[0][0] if b else None),
                          "broke" if sim and s is None else (s[0][0] if s else None))
    return out


TRAP = re.compile(r"^trap 00000004 ", re.M)


def judge(text, n):
    """'runs' if the output is a whole run of n words, else 'trap' if it
    ended in ILOPI (libsel's trap line names 4; selsim says so), else
    'broke'."""
    if results(text, n):
        return "runs"
    if TRAP.search(text.replace("\r", "")) or re.search(r"^selsim: illegal opcode .*: ILOPI$", text, re.M):
        return "trap"
    return "broke"


def run_on(words, d, brd, sim=True):
    """Run [(n, w)] with IRPTEN on, as programs run: {(n, w): (board's,
    selsim's)}, each 'runs', 'trap' or 'broke' (judge()), halving a
    batch that does not run whole until each word that stops it stands
    alone."""
    out = {}
    todo = [list(words)]
    while todo:
        ws = todo.pop()
        d.mkdir(parents=True, exist_ok=True)
        ok, log, _ = image(ws, d, setup={k: setup_of(*x) for k, x in enumerate(ws)}, irpten=True)
        if not ok:
            raise SystemExit(f"isa_edges: build failed:\n{log[-3000:]}")
        b = judge(run_board(d, brd), len(ws)) if brd else None
        s = judge(run_sim(d), len(ws)) if sim else None
        if len(ws) > 1 and (b not in ("runs", None) or s not in ("runs", None)):
            todo += [ws[:len(ws) // 2], ws[len(ws) // 2:]]
            continue
        for x in ws:
            out[x] = (b, s)
    return out


def verdict(x):
    """The verdict of run_words' result for a word."""
    if x is None:
        return "-"
    if x == "broke":
        return "broke"
    return "trap" if x[0] else "runs"


def read_edges():
    """{(n, w): (key, verdict)} from edges.txt."""
    out = {}
    if EDGES.exists():
        for line in EDGES.read_text().splitlines():
            if line.startswith("#") or not line.strip():
                continue
            h, v, key = line.split(maxsplit=2)
            out[(len(h) // 2, int(h, 16))] = (key, v)
    return out


# The model lane (--model): the compute field's single functions selref
# models, drawn from the whole space of Types 2's ALU and shifter codes
# and kept where selref takes them.
SHOW = [STATE.index(g) for g in ["R%d" % i for i in range(16)] + ["ASTATX", "STKYX", "MODE1"]]
VALUES = [0, 1, 2, 0xFFFFFFFF, 0x7FFFFFFF, 0x80000000, 0x80000001, 0x7FFFFFFE, 0xFFFFFFFE, 0x40000000,
          31, 32, 33, 0xFFFFFFE1, 0xFFFFFFE0, 0xFFFFFFDF, 0x80, 0x7F, 0xFF, 0x100]
MODE1_BITS = 0xA000  # ALUSAT, TRUNCATE
ALU_MASK = 0xFF00043F  # CACC, AF, AI, AS, AC, AN, AV, AZ
SHIFT_MASK = 0x3800  # SS, SZ, SV
AOS = 1 << 2


def model_value(r):
    k = r.random()
    if k < 0.35:
        return r.choice(VALUES)
    if k < 0.7:
        # A count, a bit position or a bit6:len6 pair.
        return r.randrange(-40, 41) & 0xFFFFFFFF if r.random() < 0.5 else r.randrange(64) << 6 | r.randrange(64)
    return r.getrandbits(32)


def selref(lines):
    p = subprocess.run([str(REL / "selref")], input="".join(l + "\n" for l in lines), capture_output=True,
                       text=True, check=True, timeout=300)
    return p.stdout.splitlines()


def model_draw(r, n, ops=()):
    """n words selref models: [(word, starts, astat, mode1 bits)], of the
    (CU, opcode) pairs ops only if given."""
    out = []
    while len(out) < n:
        cand = []
        for _ in range(4 * n):
            cu, op = r.choice(ops) if ops else (r.choice((0, 2)), r.randrange(256))
            f = cu << 20 | op << 12 | r.getrandbits(12)
            w = (1 << 40) | (31 << 33) | f
            st = [model_value(r) for _ in range(16)]
            astat = r.getrandbits(8) << 24 | r.choice((0, 8, 2, 0xA))
            m1 = r.choice((0, 0x2000, 0x8000, 0xA000))
            cand.append((w, st, astat, m1))
        got = selref([f"{w:012x} {m1:x} {a:x} 0 " + " ".join(f"{v:x}" for v in st) for w, st, a, m1 in cand])
        out += [c for c, g in zip(cand, got) if g != "-"]
    return out[:n]


def run_model(a, brd):
    """--model: words run on the board, in selsim and in selref from the
    same state; every difference among the three is reported."""
    r = random.Random(a.seed)
    ops = [tuple(int(x, 16) for x in o.split(":")) for o in a.ops.split(",")] if a.ops else ()
    draws = model_draw(r, a.model, ops)
    tmp = tempfile.TemporaryDirectory(prefix="isa_edges_")
    base = Path(a.keep) if a.keep else Path(tmp.name)
    bad = 0
    for i in range(0, len(draws), a.batch):
        part = draws[i:i + a.batch]
        d = base / f"m{i // a.batch}"
        d.mkdir(parents=True, exist_ok=True)
        words = [(6, w) for w, _, _, _ in part]
        setup = {k: [f"ASTATX = 0x{ast:X};", f"BIT CLR MODE1 0x{MODE1_BITS:X};"]
                 + ([f"BIT SET MODE1 0x{m1:X};"] if m1 else []) + ["NOP;", "NOP;"]
                 for k, (_, _, ast, m1) in enumerate(part)}
        ok, log, order = image(words, d, [st for _, st, _, _ in part], SHOW, setup)
        if not ok:
            raise SystemExit(f"isa_edges: build failed:\n{log[-3000:]}")
        s = results(run_sim(d), len(part))
        b = results(run_board(d, brd), len(part)) if brd else None
        if s is None or (brd and b is None):
            raise SystemExit(f"isa_edges: the model batch in {d} did not run whole ({'selsim' if s is None else 'board'})")
        runs = [part[k] for k in order]
        ref = selref([f"{w:012x} {s[0][j][2][18]:x} {ast:x} 0 " + " ".join(f"{v:x}" for v in st)
                      for j, (w, st, ast, _) in enumerate(runs)])
        for j, (w, st, ast, m1) in enumerate(runs):
            mask = ALU_MASK if (w >> 20) & 3 == 0 else SHIFT_MASK

            def view(vals):
                return tuple(vals[:16]) + (vals[16] & mask, vals[17] & AOS)
            sv = view(s[0][j][2])
            rv = view([int(t, 16) for t in ref[j].split()]) if ref[j] != "-" else None
            bv = view(b[0][j][2]) if b else None
            if sv != rv or (b and bv != sv):
                bad += 1
                names = ["R%d" % i for i in range(16)] + ["ASTATX", "STKYX.AOS"]

                def h(v, i):
                    return "-" if v is None else f"{v[i]:x}"
                diff = [f"{names[i]} board={h(bv, i)} selsim={h(sv, i)} selref={h(rv, i)}" for i in range(18)
                        if len({h(bv, i), h(sv, i), h(rv, i)} - {"-"}) > 1 or (rv is None)]
                print(f"{w:012x} mode1={s[0][j][2][18]:x} astat={ast:x} start {' '.join(f'{v:x}' for v in st)}: "
                      + "; ".join(diff), flush=True)
        print(f"{min(i + a.batch, len(draws))}/{len(draws)} words", flush=True)
    print(f"{len(draws)} words: {bad} differ")
    return 1 if bad else 0


def main(argv):
    ap = argparse.ArgumentParser(usage=__doc__)
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--sim", action="store_true")
    ap.add_argument("--record", action="store_true")
    ap.add_argument("--nosim", action="store_true")
    ap.add_argument("--model", type=int, default=0)
    ap.add_argument("--ops", default="")
    ap.add_argument("-s", "--seed", type=int, default=1)
    ap.add_argument("-b", "--batch", type=int, default=160)
    ap.add_argument("--only", default="")
    ap.add_argument("--keep")
    ap.add_argument("-v", "--verbose", action="store_true")
    a = ap.parse_args(argv)
    if a.model:
        return run_model(a, None if a.sim else board.Board())
    classes = {k: v for k, v in sweep(random.Random(a.seed)).items() if k.startswith(a.only)}
    if a.list:
        for k in sorted(classes):
            for n, w, v, text in classes[k]:
                print(f"{k} {w:0{2 * n}x} {v} {text}")
        print(f"{len(classes)} classes, {sum(map(len, classes.values()))} words")
        return 0
    brd = None if a.sim else board.Board()
    words = [(n, w) for k in sorted(classes) for n, w, _, _ in classes[k]]
    key = {(n, w): (k, v, text) for k in classes for n, w, v, text in classes[k]}
    tmp = tempfile.TemporaryDirectory(prefix="isa_edges_")
    base = Path(a.keep) if a.keep else Path(tmp.name)
    got = {}
    for i in range(0, len(words), a.batch):
        got.update(run_words(words[i:i + a.batch], base / f"b{i // a.batch}", brd, not a.nosim))
        print(f"{min(i + a.batch, len(words))}/{len(words)} words", flush=True)
    # A word that did not trap with IRPTEN off runs again with it on: a
    # word may write IRPTL itself (the latch is gone then), or branch
    # away before its run is whole.
    final = {x: (verdict(b), verdict(s)) for x, (b, s) in got.items()}
    again = [x for x in words if "trap" not in final[x] or len(set(final[x]) - {"-"}) > 1]
    if again:
        on = run_on(again, base / "on", brd, not a.nosim)
        for x in again:
            final[x] = tuple(v if v else "-" for v in on[x])
        print(f"{len(again)} words again with IRPTEN on", flush=True)
    rec = read_edges()
    bad = 0
    for x in words:
        k, v, text = key[x]
        b, s = got[x]
        fb, fs = final[x]
        h = f"{x[1]:0{2 * x[0]}x}"
        why = []
        # A word the board runs and the decoder has no instruction for
        # (runs_unread()): selsim stops on it, for what it does is not
        # known.
        known = fb == "runs" and fs == "broke" and not text.upper().startswith(ILLEGAL)
        if known:
            print(f"{k} {h} [{text}] the board runs it, selsim stops: not modelled")
        # Both trap, or both run with the same state after.
        if brd and not a.nosim and not known and (fb != fs or fb == "runs" and isinstance(b, tuple) and isinstance(s, tuple)
                                    and b[1] != s[1]):
            why.append(f"board {fb} {b[1] if isinstance(b, tuple) else ''}, "
                       f"selsim {fs} {s[1] if isinstance(s, tuple) else ''}")
        if brd and (fb == "trap") != text.upper().startswith(ILLEGAL):
            why.append(f"the board {fb}, the decoder reads `{text}`")
        if brd and x in rec and rec[x][1] != fb:
            why.append(f"edges.txt says {rec[x][1]}, the board {fb}")
        if why or a.verbose:
            print(f"{k} {h} [{text}] decoder {v}, board {fb}, selsim {fs}: {'; '.join(why)}")
        bad += bool(why)
    if a.record and brd:
        lines = ["# isa_edges.py --record: words selinstr's decoder has no instruction for,",
                 "# a few of each class, and what the board does with each: trap (ILOPI),",
                 "# runs, or broke (the run did not come back to the next word).",
                 "# word verdict class"]
        lines += [f"{x[1]:0{2 * x[0]}x} {final[x][0]} {key[x][0]}" for x in words]
        EDGES.write_text("\n".join(lines) + "\n")
    print(f"{len(words)} words in {len(classes)} classes: {bad} differ")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
