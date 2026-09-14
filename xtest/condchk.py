#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# condchk.py --- every condition code, checked against the CCES assembler
# Copyright (c) 2026 Jakob Kastelic

"""Every condition code selache names, checked against the vendor.

Same method as the opcode sweep: build a word with condition C, let
seldump name it, hand that text to easm21k, and read the condition back
out.  Conditions are live in every conditional branch and compute, so a
mislabelled one is not latent.

Codes 14 and 30 were BM and NBM here, which easm21k refuses in
every position; they are SF and NOT SF.

usage: condchk.py
"""
import pathlib, re, subprocess, tempfile, threading
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parents[1]
SELAS = ROOT / "target/release/selas"
SELDUMP = ROOT / "target/release/seldump"
EASM = pathlib.Path("/opt/analog/cces/3.1.0/easm21k")
SEC = "seg_l1_block0_swco"
LINE = re.compile(r"^\s*[0-9a-f]{8}\s+([0-9a-f]{4,12})\s+(\S.*?)\s*$")
local = threading.local()

def tmpdir():
    d = getattr(local, "d", None)
    if d is None:
        d = local.d = pathlib.Path(tempfile.mkdtemp())
    return d

def section_offset(obj):
    sh = subprocess.run([str(SELDUMP), "-sh", str(obj)], capture_output=True, text=True)
    for line in sh.stdout.splitlines():
        m = re.match(r"^\s*[0-9a-f]+\s+progbits\s+[0-9a-f]{8}\s+[0-9a-f]{8}\s+([0-9a-f]{8})\s+.*'" + SEC + r"'", line)
        if m:
            return int(m.group(1), 16)
    return None

def disasm_word(w):
    d = tmpdir()
    src, obj = d / "c.s", d / "c.doj"
    src.write_text(f".SECTION/SW {SEC};\n.NOCOMPRESS;\n    NOP;\n    NOP;\n.ENDSEG;\n")
    if subprocess.run([str(SELAS), "-proc", "ADSP-21565", "-o", str(obj), str(src)],
                      capture_output=True).returncode:
        return None
    off = section_offset(obj)
    if off is None:
        return None
    data = bytearray(obj.read_bytes())
    data[off:off + 6] = w.to_bytes(6, "big")
    obj.write_bytes(bytes(data))
    r = subprocess.run([str(SELDUMP), "-ni", SEC, str(obj)], capture_output=True, text=True)
    for m in map(LINE.match, r.stdout.splitlines()):
        if m:
            return m.group(2)
    return None

def vendor_cond(text):
    d = tmpdir()
    src, obj = d / "v.s", d / "v.doj"
    src.write_text(f".SECTION/SW {SEC};\n.NOCOMPRESS;\n    {text};\n    NOP;\n.ENDSEG;\n")
    if subprocess.run([str(EASM), "-proc", "ADSP-21569", "-si-revision", "any",
                       "-char-size-8", "-swc", "-o", str(obj), str(src)],
                      capture_output=True).returncode:
        return None
    r = subprocess.run([str(SELDUMP), "-ni", SEC, str(obj)], capture_output=True, text=True)
    for m in map(LINE.match, r.stdout.splitlines()):
        if m and len(m.group(1)) == 12:
            return (int(m.group(1), 16) >> 33) & 0x1F
    return None

def word_for(cond):
    # Type 2 conditional compute: R3 = R4 + R5
    compute = (0 << 20) | (0x01 << 12) | (3 << 8) | (4 << 4) | 5
    return (0x01 << 40) | (cond << 33) | compute

def check(cond):
    text = disasm_word(word_for(cond))
    if text is None or "???" in text:
        return cond, None, None
    return cond, text, vendor_cond(text)

named = agree = 0
bad, refused = [], []
with ThreadPoolExecutor(max_workers=8) as ex:
    for cond, text, vc in ex.map(check, range(32)):
        if text is None:
            continue
        named += 1
        if vc is None:
            refused.append((cond, text))
        elif vc == cond:
            agree += 1
        else:
            bad.append((cond, text, vc))

print(f"{named} condition codes named; {agree} encode back to themselves")
print(f"\neasm21k refuses the text: {len(refused)}")
for c, t in refused:
    print(f"  {c:2d}: {t}")
print(f"\neasm21k gives a different code: {len(bad)}")
for c, t, v in bad:
    print(f"  {c:2d}: {t}   -> easm21k {v}")
