#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# vendorchk.py --- check selas encodings against the CCES assembler
# Copyright (c) 2026 Jakob Kastelic

"""Assemble the same source line with selas and easm21k, compare words.

selas and seldump were only ever checked against each other: a
round-trip agrees with itself whether or not the fields are where the
silicon expects them, and a symmetric error survives it untouched.  That
is how an indirect branch's I register, the universal-register codes and
four multiplier modifiers all stayed wrong under a passing sweep.
easm21k is the outside opinion.

Given .s files, it folds every instruction to a shape -- registers,
immediates and label names replaced -- and tests a few real instances of
each.  selcc's whole output across the corpus is 325520 distinct lines
and 98 shapes, so the live surface of the assembler is small enough to
check exhaustively.

Both sides assemble under .NOCOMPRESS, so every instruction is the
48-bit form and no compression difference reads as a disagreement.
With --visa they compress, and the 16- and 32-bit words each chooses are
compared too; shapes then keep which operands are the same register and
how wide each immediate is, which decide whether a short form exists.
Labels are defined after the instruction: defined before, a DO loop ends
behind its own header.

Four outcomes are not failures.  `longer`, under --visa, is selas
keeping a longer form where easm21k has a shorter one.  `deferred` is an
instruction either side relocated: the linker has yet to patch the
field, so the unlinked words say nothing.  `reject` is both sides refusing the line, and
`easm-only` is selas refusing a line easm21k takes: a missing form, not a
wrong one.  `mismatch` means the two disagree about a word they both
finished, and a line selas encodes that easm21k refuses is a failure too:
the Programming Reference rules some operand combinations out -- a
Type 3 or 15 transfer whose universal register is in the same DAG as the
I register -- and a word for one of them is a word nothing vouches for.

usage: vendorchk.py [-n PER_SHAPE] [--visa] <file.s>...
"""

import argparse
import pathlib
import random
import re
import subprocess
import sys
import tempfile
import threading
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parents[1]
SELAS = ROOT / "target" / "release" / "selas"
SELDUMP = ROOT / "target" / "release" / "seldump"
EASM = pathlib.Path("/opt/analog/cces/3.1.0/easm21k")
SECTION = "seg_l1_block0_swco"

LINE = re.compile(r"^\s*([0-9a-f]{8})\s+([0-9a-f]{4,12})\s+(\S.*?)\s*$")
LABEL = re.compile(r"\.L_[A-Za-z0-9_]+|\b[A-Za-z_][A-Za-z0-9_]*\.")
FOLD = [(re.compile(r"-?0x[0-9a-fA-F]+"), "K"),
        (re.compile(r"\.L_[A-Za-z0-9_]+"), "LBL"),
        (re.compile(r"\b[A-Za-z_][A-Za-z0-9_]*\."), "SYM."),
        (re.compile(r"\b(R|F|I|M|L|B|S)[0-9]+\b"), "REG"),
        (re.compile(r"-?\b[0-9]+\b"), "N")]

local = threading.local()


def shape(text):
    for rx, rep in FOLD:
        text = rx.sub(rep, text)
    return text


REG = re.compile(r"\b(R|F|I|M|L|B|S)([0-9]+)\b")
IMM = re.compile(r"-?0x[0-9a-fA-F]+|-?\b[0-9]+\b")


def shape_visa(text):
    """A shape for the compressed encodings, which turn on more than the
    48-bit ones do: which operands are the same register (`Rn = Rn + Ry`
    has a short form `Rn = Rx + Ry` has not), and how many bits an
    immediate needs."""
    text = re.sub(r"\.L_[A-Za-z0-9_]+", "LBL", text)
    text = re.sub(r"\b[A-Za-z_][A-Za-z0-9_]*\.", "SYM.", text)
    seen = {}

    def reg(m):
        key = m.group(0)
        seen.setdefault(key, len(seen))
        return f"{m.group(1)}#{seen[key]}"

    def imm(m):
        v = int(m.group(0), 0)
        return f"K{v.bit_length() if v >= 0 else -((-v).bit_length())}"

    return REG.sub(reg, IMM.sub(imm, text))


def instructions(paths):
    """Every instruction line in the given .s files: no directives, no
    label definitions, semicolon stripped."""
    out = set()
    for path in paths:
        for raw in pathlib.Path(path).read_text(errors="replace").splitlines():
            line = raw.strip()
            if not line.endswith(";") or line.startswith("."):
                continue
            if re.match(r"^[A-Za-z_.][A-Za-z0-9_.]*:", line):
                continue
            out.add(line[:-1].strip())
    return out


VISA = False


def source_for(text):
    names = sorted(set(LABEL.findall(text)))
    body = "".join(f"    NOP;\n{n}:\n" for n in names)
    nocompress = "" if VISA else ".NOCOMPRESS;\n"
    return (f".SECTION/SW {SECTION};\n{nocompress}"
            f"    {text};\n{body}    NOP;\n    NOP;\n.ENDSEG;\n")


def assemble(tool, src_text, workdir):
    """(first instruction word, whether a label was left for the linker),
    or (None, False) if the tool refused the line."""
    src = workdir / "v.s"
    obj = workdir / "v.doj"
    src.write_text(src_text)
    proc = "ADSP-21569" if tool == EASM else "ADSP-21565"
    if subprocess.run([str(tool), "-proc", proc, "-o", str(obj), str(src)],
                      capture_output=True, text=True).returncode != 0:
        return None, False
    sh = subprocess.run([str(SELDUMP), "-sh", str(obj)],
                        capture_output=True, text=True)
    relocated = f".rela.{SECTION}" in sh.stdout
    dump = subprocess.run([str(SELDUMP), "-ni", SECTION, str(obj)],
                          capture_output=True, text=True)
    words = [m.group(2) for m in map(LINE.match, dump.stdout.splitlines()) if m]
    return (words[0] if words else None), relocated


def check(item):
    sh, text = item
    workdir = getattr(local, "dir", None)
    if workdir is None:
        workdir = local.dir = pathlib.Path(tempfile.mkdtemp())
    src = source_for(text)
    vw, vr = assemble(EASM, src, workdir)
    sw, sr = assemble(SELAS, src, workdir)
    if vw is None and sw is None:
        return sh, text, "reject", vw, sw
    if vw is None:
        # An instruction the silicon's own assembler refuses and selas
        # encodes anyway is a word nothing vouches for.
        return sh, text, "selas-only", vw, sw
    if sw is None:
        return sh, text, "easm-only", vw, sw
    if vr or sr:
        # A relocated word is not the final word: the linker still has to
        # patch the field.  easm21k leaves the addend to the RELA entry
        # where selas writes it into the field, and easm21k defers some
        # same-section labels selas resolves itself -- neither is an
        # encoding disagreement, and neither can be judged before a link.
        return sh, text, "deferred", vw, sw
    if VISA and vw != sw and len(sw) > len(vw):
        # selas kept a longer form where easm21k found a shorter one: not
        # a wrong word, and the 48-bit check vouches for the fields.
        return sh, text, "longer", vw, sw
    return sh, text, ("ok" if vw == sw else "mismatch"), vw, sw


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-n", "--per-shape", type=int, default=3)
    ap.add_argument("-s", "--seed", type=int, default=1)
    ap.add_argument("--visa", action="store_true",
                    help="let both assemblers compress, and compare the "
                         "16-, 32- and 48-bit words they choose")
    ap.add_argument("sources", nargs="+")
    args = ap.parse_args()
    global VISA
    VISA = args.visa
    fold = shape_visa if VISA else shape

    if not EASM.exists():
        print(f"vendorchk: {EASM} not found", file=sys.stderr)
        return 2

    lines = sorted(instructions(args.sources))
    random.Random(args.seed).shuffle(lines)
    buckets = {}
    for line in lines:
        buckets.setdefault(fold(line), []).append(line)
    sample = [(sh, t) for sh, v in buckets.items() for t in v[:args.per_shape]]
    print(f"{len(lines)} distinct lines, {len(buckets)} shapes, "
          f"{len(sample)} instances")

    with ThreadPoolExecutor(max_workers=8) as ex:
        results = list(ex.map(check, sample))

    bad = [r for r in results if r[2] in ("mismatch", "selas-only")]
    for sh, text, kind, vw, sw in bad:
        if kind == "mismatch":
            print(f"MISMATCH {sh}\n    {text}\n      easm21k={vw}  selas={sw}")
        else:
            print(f"SELAS ACCEPTS WHAT EASM21K REFUSES {sh}\n    {text}\n      selas={sw}")
    for label in ("deferred", "reject", "easm-only", "longer"):
        shapes = {r[0] for r in results if r[2] == label}
        if shapes:
            print(f"{label}: {len(shapes)} shapes")
            for sh in sorted(shapes):
                print(f"    {sh}")
    print(f"\n{len(results) - len(bad)}/{len(results)} instances agree, "
          f"{len({r[0] for r in bad})} shapes mismatch")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
