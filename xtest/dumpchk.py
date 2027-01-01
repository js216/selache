#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# dumpchk.py --- check seldump's dump of an object, image or archive
# Copyright (c) 2026 Jakob Kastelic
"""usage: dumpchk.py FILE...

Runs seldump on each ELF file (object or image) or archive and checks
what it prints against the file, read here from the ELF format (the
System V gABI's object file chapter) and the archive format alone:

  ELF    -all: the file header's fields, every program header, every
         section header, a title for each section in order, each
         string table's strings, each symbol table's symbols (index,
         section, value, size, type, binding, st_other, name), each
         REL and RELA table's entries and each note section's notes;
  archive: the member list (no option), -arsym's symbol index with each
         entry's member, -arall -sh's member titles in order and each
         ELF member's section headers, and archive(member) -all against
         -all of that member's bytes.

The fuzz lanes call check() on every image and archive they make
(obj_fuzz also on its objects), so every part of seldump runs on real
files.  Exit status 1 if any check fails; each failure is printed."""

import os
import re
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", HERE.parent / "target")) / os.environ.get("SELACHE_PROFILE", "release")
TIMEOUT = 300
PANIC = 101

AR_MAGIC = b"!<elfa>\n"
SHT_NAMES = {0: "null", 1: "progbits", 2: "symtab", 3: "strtab", 4: "rela", 5: "hash", 6: "dynamic",
             7: "note", 8: "nobits", 9: "rel", 10: "shlib", 11: "dynsym", 14: "init_array",
             15: "fini_array", 16: "preinit_array", 17: "group", 18: "symtab_shndx",
             0x70000001: "symconstr", 0x70000003: "seg info"}
PT_NAMES = {0: "null", 1: "load", 2: "dynamic", 3: "interp", 4: "note", 5: "shlib", 6: "phdr"}
STT_NAMES = {0: "none", 1: "object", 2: "function", 3: "section", 4: "file", 5: "common", 6: "tls"}
STB_NAMES = {0: "local", 1: "global", 2: "weak"}
ET_NAMES = {0: "none", 1: "relo", 2: "exec", 3: "dyn", 4: "core"}


class Bad(Exception):
    """seldump's output disagrees with the file."""


def seldump(*args, cwd=None):
    """seldump's standard output; a crash, a panic, a hang or a failure
    raise Bad."""
    try:
        p = subprocess.run([str(REL / "seldump"), *map(str, args)], capture_output=True, timeout=TIMEOUT, cwd=cwd)
    except subprocess.TimeoutExpired:
        raise Bad(f"seldump {' '.join(map(str, args))[:200]}: hung")
    err = p.stderr.decode("latin1")
    if p.returncode < 0 or p.returncode == PANIC or "panicked" in err:
        raise Bad(f"seldump {' '.join(map(str, args))[:200]}: crashed ({p.returncode}): {err.strip()[-300:]}")
    if p.returncode:
        raise Bad(f"seldump {' '.join(map(str, args))[:200]}: failed: {err.strip()[-300:]}")
    return p.stdout.decode("utf-8", errors="replace")


def cstr(b, off):
    e = b.find(b"\0", off)
    return b[off:e if e >= 0 else len(b)].decode("utf-8", errors="replace") if off < len(b) else ""


def hx(v):
    return f"{v:08x}"


class Elf:
    """An ELF32 little-endian file, as far as the dump shows it."""
    def __init__(self, d):
        if d[:4] != b"\x7fELF" or d[4] != 1 or d[5] != 1:
            raise Bad("not an ELF32 little-endian file")
        self.d = d
        (self.type, self.machine, self.version, self.entry, self.phoff, self.shoff, self.flags, self.ehsize,
         self.phentsize, self.phnum, self.shentsize, shnum, shstrndx) = struct.unpack_from("<HHIIIIIHHHHHH", d, 16)
        s0 = struct.unpack_from("<10I", d, self.shoff) if self.shoff else (0,) * 10
        self.shnum = shnum if shnum or not self.shoff else s0[5]
        self.shstrndx = s0[6] if shstrndx == 0xFFFF else shstrndx
        self.sh = [struct.unpack_from("<10I", d, self.shoff + i * 40) for i in range(self.shnum)]
        self.ph = [struct.unpack_from("<8I", d, self.phoff + i * self.phentsize) for i in range(self.phnum)] \
            if self.phentsize else []
        strs = self.bytes(self.shstrndx) if self.shstrndx < self.shnum else b""
        self.names = [cstr(strs, h[0]) for h in self.sh]

    def bytes(self, i):
        h = self.sh[i]
        return self.d[h[4]:h[4] + h[5]]

    # The blocks of text seldump -all must print.

    def file_header(self):
        mach = "SHARC" if self.machine == 0x85 else f"0x{self.machine:x}"
        return ("\n== file header ==\n\n"
                " class  data  type           mach  ver     entry  ehsize     flags\n"
                f"32-bit  2LSB  {ET_NAMES.get(self.type, '????'):<12}  {mach:>5}  {self.version:>3}  "
                f"{hx(self.entry)}  {self.ehsize:>6}  {hx(self.flags)}\n\n"
                "  ph off  size  count    sh off  size  count  names\n"
                f"{hx(self.phoff)}  {self.phentsize:>4}  {self.phnum:>5}  {hx(self.shoff)}  {self.shentsize:>4}  "
                f"{self.shnum:>5}  {self.shstrndx:>5}\n")

    def program_headers(self):
        t = "\n== program headers ==\n\n"
        if not self.ph:
            return t + "(empty)\n"
        t += "    type    offset  virtaddr  physaddr  filesize   memsize    flg     align\n\n"
        for typ, off, va, pa, fsz, msz, fl, al in self.ph:
            flg = ("R" if fl & 4 else "-") + ("W" if fl & 2 else "-") + ("X" if fl & 1 else "-")
            name = PT_NAMES.get(typ, f"0x{typ:x}")
            t += f"{name:>8}  {hx(off)}  {hx(va)}  {hx(pa)}  {hx(fsz)}  {hx(msz)}    {flg}  {hx(al)}\n"
        return t

    def section_headers(self):
        t = ("\n== section headers ==\n\n"
             " idx      type    flags     addr   offset     size   link info algn  ent   name\n\n")
        for i, (h, nm) in enumerate(zip(self.sh, self.names)):
            name, typ, fl, addr, off, size, link, info, al, ent = h
            tn = SHT_NAMES.get(typ, f"0x{typ:x}")
            t += (f"{i:04x} {tn:>9} {hx(fl)} {hx(addr)} {hx(off)} {hx(size)}:B {link:>4} {info:>4} {al:>4} "
                  f"{ent:>4}   '{nm}' \n")
        return t

    def strings(self, i):
        b = self.bytes(i)
        t = f"\nstrings in section {self.names[i]}\n"
        pos = 0
        while pos < len(b):
            e = b.find(b"\0", pos)
            e = len(b) if e < 0 else e
            try:
                s = b[pos:e].decode("utf-8")
            except UnicodeDecodeError:
                s = "<invalid>"
            t += f"0x{pos:x}\t'{s}' \n"
            pos = e + 1
        return t

    def symbols(self, i):
        h = self.sh[i]
        strs = self.bytes(h[6]) if h[6] < self.shnum else b""
        xs = [k for k, g in enumerate(self.sh) if g[1] == 18 and g[6] == i]
        xidx = self.bytes(xs[0]) if xs else b""
        ent = h[9] or 16
        raw = self.bytes(i)
        t = "\nsymbol table\n idx  section    value      size      type   binding     flags  name\n"
        for k in range(len(raw) // ent):
            name, value, size, info, other, shndx = struct.unpack_from("<IIIBBH", raw, k * ent)
            if shndx == 0xFFFF:
                if 4 * k + 4 > len(xidx):
                    return None     # an error line; not checked here
                ndx = hx(struct.unpack_from("<I", xidx, 4 * k)[0])
            else:
                ndx = {0: "UNDEF", 0xFFF1: "ABS", 0xFFF2: "COMMON"}.get(shndx, hx(shndx))
            st = STT_NAMES.get(info & 15, str(info & 15))
            sb = STB_NAMES.get(info >> 4, str(info >> 4))
            t += f"{k:04x} {ndx:>8} {hx(value)}  {hx(size)}  {st:>8}  {sb:>8}  {hx(other)}  '{cstr(strs, name)}'\n"
        return t

    def relocs(self, i):
        h = self.sh[i]
        ent = 12 if h[1] == 4 else 8
        sym = self.sh[h[6]] if h[6] < self.shnum else None
        symraw = self.bytes(h[6]) if sym else b""
        strs = self.bytes(sym[6]) if sym and sym[6] < self.shnum else b""
        raw = self.bytes(i)
        t = f"\nrelocations in section {self.names[i]}\n"
        t += "  offset      kind   addend  symbol\n\n" if ent == 12 else "  offset      kind  symbol\n\n"
        for k in range(len(raw) // ent):
            off, info = struct.unpack_from("<II", raw, k * ent)
            s = info >> 8
            nm = cstr(strs, struct.unpack_from("<I", symraw, 16 * s)[0]) if 16 * s + 16 <= len(symraw) else ""
            if ent == 12:
                t += f"{hx(off)}      0x{info & 0xFF:02x} {hx(struct.unpack_from('<I', raw, k * ent + 8)[0])}  {nm}\n"
            else:
                t += f"{hx(off)}      0x{info & 0xFF:02x}  {nm}\n"
        return t

    def notes(self, i):
        """The note lines of section i, or None for notes that run past
        the section (their message is seldump's own)."""
        b = self.bytes(i)
        t, pos = "", 0
        while pos < len(b):
            if pos + 12 > len(b):
                return None
            nsz, dsz, typ = struct.unpack_from("<III", b, pos)
            name_at = pos + 12
            desc_at = (name_at + nsz + 3) & ~3
            if name_at + nsz > len(b) or desc_at + dsz > len(b):
                return None
            name = b[name_at:name_at + nsz].decode("utf-8", errors="replace").rstrip("\0")
            desc = b[desc_at:desc_at + dsz]
            t += f"  owner {name}, type {typ}" + (", bytes " + " ".join(f"{x:02x}" for x in desc) if desc else "") + "\n"
            pos = (desc_at + dsz + 3) & ~3
        return t


def need(out, block, what):
    if block not in out:
        first = next((ln for ln in block.splitlines() if ln and ln not in out), block.strip().splitlines()[0])
        raise Bad(f"{what}: seldump does not print {first.strip()[:120]!r}")


def check_elf(path, d=None):
    """seldump -all of the ELF file at `path` against its bytes."""
    d = Path(path).read_bytes() if d is None else d
    e = Elf(d)
    out = seldump("-all", path)
    what = f"seldump -all {Path(path).name}"
    need(out, e.file_header(), what)
    need(out, e.program_headers(), what)
    need(out, e.section_headers(), what)
    titles = re.findall(r"^== section (.*) \[(\d+)\] ==$", out, re.M)
    want = [(n, str(i)) for i, n in enumerate(e.names)]
    if titles != want:
        k = next((j for j in range(min(len(titles), len(want))) if titles[j] != want[j]), min(len(titles), len(want)))
        raise Bad(f"{what}: section title {k} is {titles[k:k + 1]}, {want[k:k + 1]} in the file")
    for i, h in enumerate(e.sh):
        name = e.names[i]
        if h[1] == 8 or h[4] + h[5] > len(d) or name.startswith(".debug_"):
            continue
        if h[1] == 3:
            need(out, e.strings(i), what)
        elif h[1] == 2:
            t = e.symbols(i)
            if t is not None:
                need(out, t, what)
        elif h[1] in (4, 9):
            need(out, e.relocs(i), what)
        elif h[1] == 7:
            t = e.notes(i)
            if t is not None:
                need(out, f"\nnotes in section '{name}':\n" + t, what)
                need(out, f"\n== section {name} [{i}] ==\n\n" + t, what)
    return out


def read_archive(d):
    """[(name, header offset, bytes)] and [(symbol, header offset)], or
    None for an archive without a symbol index."""
    pos, members, longnames, index = 8, [], b"", None
    while pos + 60 <= len(d):
        h = d[pos:pos + 60]
        nm = h[0:16].decode("latin1").rstrip(" ")
        n = int(h[48:58].decode("latin1"))
        body = d[pos + 60:pos + 60 + n]
        if nm == "/":
            cnt = struct.unpack_from("<I", body)[0]
            offs = struct.unpack_from(f"<{cnt}I", body, 4)
            names = body[4 + 4 * cnt:].split(b"\0")
            index = [(names[k].decode("latin1"), offs[k]) for k in range(cnt)]
        elif nm == "//":
            longnames = body
        else:
            if nm.startswith("/"):
                o = int(nm[1:])
                full = longnames[o:longnames.find(b"\n", o)].decode("latin1").removesuffix("/")
            else:
                full = nm[:-1]
            members.append((full, pos, body))
        pos += 60 + n + (n & 1)
    return members, index


def check_archive(path, d=None):
    """seldump's dumps of the archive at `path` against its bytes."""
    d = Path(path).read_bytes() if d is None else d
    name = Path(path).name
    members, index = read_archive(d)
    out = seldump(path)
    want = "\n== archive members ==\n\n    size  name\n" + "".join(f"{len(b):8}  {n}\n" for n, _, b in members)
    if out != want:
        raise Bad(f"seldump {name}: the member list is not the archive's {len(members)} members")
    at = {pos: n for n, pos, _ in members}
    out = seldump("-arsym", path)
    if index is not None:
        t = "archive symbol index\nsymbol                            offset  member\n"
        for s, off in index:
            t += f"{s}{' ' * max(34 - len(s), 2)}{off}  {at.get(off, '')}\n"
    else:
        t = "the archive has no symbol index\n"
    if out != t:
        raise Bad(f"seldump -arsym {name}: not the archive's symbol index of {len(index or [])} entries")
    out = seldump("-arall", "-sh", path)
    titles = re.findall(r"^== archive member (.*) ==$", out, re.M)
    if titles != [n for n, _, _ in members]:
        raise Bad(f"seldump -arall -sh {name}: members {titles[:4]}..., {[n for n, _, _ in members][:4]}... in the archive")
    for n, _, b in members:
        head = f"\n== archive member {n} ==\n"
        if not b:
            need(out, head + "\n(empty)\n", f"seldump -arall -sh {name}")
        elif not b.startswith(b"\x7fELF"):
            need(out, head + "\n(not an ELF file)\n", f"seldump -arall -sh {name}")
        else:
            need(out, head + Elf(b).section_headers(), f"seldump -arall -sh {name}")
    # One member by name (the first ELF one whose name is no pattern).
    one = next(((n, b) for n, _, b in members if b.startswith(b"\x7fELF") and not re.search(r"[*?\[(]", n)), None)
    if one:
        n, b = one
        # beside the archive: a large member is megabytes
        f = Path(path).parent / f"dumpchk_member_{os.getpid()}.doj"
        try:
            f.write_bytes(b)
            alone = check_elf(f, b)
        finally:
            f.unlink(missing_ok=True)
        got = seldump("-all", f"{path}({n})")
        if got != f"\n== archive member {n} ==\n" + alone:
            raise Bad(f"seldump -all {name}({n}): not -all of the member's bytes")


def check(path):
    """Why seldump's dumps of the file at `path` (an ELF file or an
    archive) disagree with it, or None."""
    try:
        d = Path(path).read_bytes()
        if d.startswith(AR_MAGIC):
            check_archive(path, d)
        else:
            check_elf(path, d)
    except Bad as e:
        return str(e)
    return None


def ok(path, log):
    """check() for a lane's chain of build steps: True when seldump's
    dumps agree with the file, else False with the reason added to the
    list `log`."""
    why = check(path)
    if why:
        log.append(f"dumpchk: {why}\n")
    return why is None


def main():
    if len(sys.argv) < 2:
        print(__doc__.splitlines()[0])
        return 2
    bad = 0
    for f in sys.argv[1:]:
        why = check(f)
        if why:
            print(f"{f}: {why}")
            bad += 1
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
