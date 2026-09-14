#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# visachk.py --- compressing an instruction must not change it
# Copyright (c) 2026 Jakob Kastelic

"""Assemble each instruction twice, compressed and not, and compare.

VISA compression rewrites an instruction into a shorter parcel.  The
short form cannot express everything the 48-bit form can, so a
compressor that does not check first can emit a parcel that means
something else.  try_type3c did exactly that: its match dropped
`post_modify` through a `..`, and `R2 = DM(M6,I7)` -- read at I7+M6,
leave I7 alone -- compressed to the parcel for `R2 = DM(I7,M6)`, which
reads at I7 and then moves it.

vendorchk cannot see this.  It assembles one instruction into a section
of its own and compares the word with easm21k, and at that size the
compressor's choices are the same on both sides.  The bug only shows
when the compressed form is compared against the meaning of the
uncompressed one, which is what this does -- and it needs no oracle,
because the 48-bit encoding is already checked against easm21k.

usage: visachk.py <file.s>...
"""

import argparse
import pathlib
import re
import subprocess
import sys
import tempfile
import threading
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parents[1]
SELAS = ROOT / "target" / "release" / "selas"
SELDUMP = ROOT / "target" / "release" / "seldump"
SECTION = "seg_l1_block0_swco"
LINE = re.compile(r"^\s*([0-9a-f]{8})\s+([0-9a-f]{4,12})\s+(\S.*?)\s*$")
LABEL = re.compile(r"\.L_[A-Za-z0-9_]+|\b[A-Za-z_][A-Za-z0-9_]*\.")
local = threading.local()


def disasm(text, nocompress):
    d = getattr(local, "dir", None)
    if d is None:
        d = local.dir = pathlib.Path(tempfile.mkdtemp())
    src, obj = d / "v.s", d / "v.doj"
    names = sorted(set(LABEL.findall(text)))
    tail = "".join(f"    NOP;\n{n}:\n" for n in names)
    src.write_text(f".SECTION/SW {SECTION};\n"
                   + (".NOCOMPRESS;\n" if nocompress else "")
                   + f"    {text};\n{tail}    NOP;\n    NOP;\n.ENDSEG;\n")
    if subprocess.run([str(SELAS), "-proc", "ADSP-21565", "-o", str(obj), str(src)],
                      capture_output=True).returncode:
        return None
    r = subprocess.run([str(SELDUMP), "-ni", SECTION, str(obj)],
                       capture_output=True, text=True)
    rows = [m.group(3) for m in map(LINE.match, r.stdout.splitlines()) if m]
    return rows[0] if rows else None


def norm(t):
    t = re.sub(r"\s+", " ", t.strip().lower())
    t = re.sub(r"\s*,\s*", " , ", t)
    # A branch or loop target is not comparable between the two builds:
    # changing instruction widths changes the distance, so one side may
    # resolve a same-section label the other leaves for the linker.
    # `do (pc,.s64_big_zero)` against `do (pc,0x1b)` is that, not a
    # compression fault.  Everything else keeps its exact value.
    t = re.sub(r"\(pc\s*,\s*[^)]*\)", "(pc,T)", t)
    t = re.sub(r"[.]?[a-z_][a-z0-9_.]*\.", "SYM", t)
    return t


def check(text):
    wide, small = disasm(text, True), disasm(text, False)
    if wide is None or small is None:
        return text, None, None
    return text, norm(wide), norm(small)


def whole_file(path):
    """Assemble a whole .s twice and compare each section.

    Per-instruction checking puts one instruction in a section of its
    own, so it never exercises how parcels pack together, nor a
    compression choice that depends on what surrounds an instruction.
    Assembling the real file both ways does, and costs two assembles a
    file rather than two an instruction.
    """
    d = getattr(local, "dir", None)
    if d is None:
        d = local.dir = pathlib.Path(tempfile.mkdtemp())
    text = pathlib.Path(path).read_text(errors="replace")
    wide = re.sub(r"(?m)^(\.SECTION/.*;)$", r"\1\n.NOCOMPRESS;", text)
    out = {}
    for tag, body in (("w", wide), ("s", text)):
        src, obj = d / f"f_{tag}.s", d / f"f_{tag}.doj"
        src.write_text(body)
        if subprocess.run([str(SELAS), "-proc", "ADSP-21565", "-o", str(obj), str(src)],
                          capture_output=True).returncode:
            return path, None
        secs = subprocess.run([str(SELDUMP), "-sh", str(obj)],
                              capture_output=True, text=True).stdout
        # Executable sections only.  A data section disassembles into
        # whatever its bytes happen to spell, and the two builds frame
        # that differently, which says nothing about the compressor.
        names = [m.group(2) for m in
                 (re.match(r"^\s*[0-9a-f]+\s+progbits\s+([0-9a-f]{8})\s+.*'(\S+)'\s*$", l)
                  for l in secs.splitlines())
                 if m and int(m.group(1), 16) & 0x4]
        seq = {}
        for name in names:
            r = subprocess.run([str(SELDUMP), "-ni", name, str(obj)],
                               capture_output=True, text=True)
            seq[name] = [norm(m.group(3)) for m in map(LINE.match, r.stdout.splitlines()) if m]
        out[tag] = seq
    bad = []
    for name, rows in out["w"].items():
        if out["s"].get(name) != rows:
            bad.append(name)
    return path, bad


def instructions(paths):
    out = set()
    for p in paths:
        for raw in pathlib.Path(p).read_text(errors="replace").splitlines():
            line = raw.strip()
            if not line.endswith(";") or line.startswith("."):
                continue
            if re.match(r"^[A-Za-z_.][A-Za-z0-9_.]*:", line):
                continue
            out.add(line[:-1].strip())
    return sorted(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("-f", "--whole-file", action="store_true",
                    help="compare whole sections instead of single instructions")
    ap.add_argument("sources", nargs="+")
    args = ap.parse_args()
    if args.whole_file:
        bad_files = 0
        with ThreadPoolExecutor(max_workers=8) as ex:
            for path, bad in ex.map(whole_file, args.sources):
                if bad is None:
                    print(f"  {path}: did not assemble")
                elif bad:
                    bad_files += 1
                    print(f"CHANGED BY COMPRESSION: {path}")
                    for name in bad[:4]:
                        print(f"    section {name}")
        print(f"\n{len(args.sources) - bad_files}/{len(args.sources)} files unchanged")
        return 1 if bad_files else 0
    todo = instructions(args.sources)
    print(f"{len(todo)} distinct instructions")
    bad, skipped = [], 0
    with ThreadPoolExecutor(max_workers=8) as ex:
        for text, wide, small in ex.map(check, todo):
            if wide is None:
                skipped += 1
            elif wide != small:
                bad.append((text, wide, small))
    for text, wide, small in bad[:30]:
        print(f"CHANGED BY COMPRESSION: {text}\n    48-bit: {wide}\n    parcel: {small}")
    print(f"\n{len(todo) - len(bad) - skipped}/{len(todo)} unchanged, "
          f"{len(bad)} changed, {skipped} not assembled")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
