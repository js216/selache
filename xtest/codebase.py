#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# codebase.py --- the corpus's generated code, per case and function
# Copyright (c) 2026 Jakob Kastelic
"""usage: codebase.py record [-t DIR] [-w WORK] [-j N] [-o FILE] [CASE...]
       codebase.py check  [-t DIR] [-w WORK] [-j N] [-b FILE] [-u] [-q] [CASE...]
       codebase.py diff   [-q] OLD NEW

The code baseline (code_baseline.txt beside this script) holds selcc's
code for every corpus case that builds: one line per function, `CASE
FUNCTION HASH SIZE`, and one `CASE <data> HASH SIZE` for all its data.
A function of a @sources file is named FILE/FUNCTION.  HASH is the
start of a SHA-1 over the function's assembly, normalised so that only
the code counts: blank lines and indentation go, and every name selcc
makes up (labels `.L_...`, string literals `.str3.`, `.complit`,
`__selcc_...` and the like, any name that starts with a dot or with
__selcc_) is renamed by where it first appears in that function, so a
label or literal numbered otherwise is no change.  SIZE is the
function's length in 16-bit words of the object selas makes (a 48-bit
instruction is 3), the data's in 32-bit words.  A case selcc or selas
fails on has one line `CASE - FAIL 0`.  @rejects cases have no code and
no line.

record  builds the corpus (or the CASEs, whose lines then replace theirs
        in FILE) and writes FILE (default the baseline).
check   builds the same way and lists every case whose code differs from
        the baseline FILE, grouped by case, each changed function with its
        size before and after, then a summary; -u then writes the new
        code into the baseline, -q prints the summary alone.  Exit 1 when
        anything changed.
diff    the same report for two files that record wrote.

Building is selcc -S and selas for the board, as run.py builds a case,
with SOURCE_DATE_EPOCH=0 so that __DATE__ and __TIME__ hold still, N
cases at a time (default 8).  -t DIR takes selcc and selas from DIR
(default the workspace's release build, as run.py); builds go to WORK
(default build/codebase).  With the default tools, a case whose
build/sel/NAME.s and .doj (run.py build's) are newer than selcc, selas,
the case, its sources and the headers it may read is taken from there
instead of built again.

Every selcc commit reports `check -q`'s summary in its commit body and
updates the baseline with `check -u`.
"""
import argparse
import concurrent.futures as cf
import hashlib
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

import caselist
import run

HERE = run.HERE
BASELINE = HERE / "code_baseline.txt"
HASH_LEN = 10
TIMEOUT = 300
DATA = "<data>"
HEADER = """\
# code baseline (codebase.py): CASE FUNCTION HASH SIZE
# SIZE in 16-bit words for code, 32-bit words for <data>
"""
# A name selcc makes up: one starting with a dot (no C name does) but not
# a directive's (.VAR, .SECTION: upper case), or one starting __selcc_.
MADE_NAME = re.compile(r"(?<![\w.])(?:\.(?![A-Z]+\b)[A-Za-z_][\w.]*|__selcc_[\w.]*)")
SECTION = re.compile(r"^\.SECTION(/\S+)?\s+([^;\s]+)\s*;")
LABEL = re.compile(r"^([A-Za-z_][\w.]*):")
PENDING = re.compile(r"^\.(GLOBAL|WEAK|ALIGN)\b", re.I)
SHF_EXEC, SHT_SYMTAB, SHT_NOBITS = 4, 2, 8


def normalised(lines):
    """The lines as hashed: stripped, blank ones gone, made-up names
    renamed in order of first appearance."""
    names = {}

    def rename(m):
        return names.setdefault(m.group(0), f".n{len(names)}")
    return "\n".join(MADE_NAME.sub(rename, l) for l in (x.strip() for x in lines) if l)


def digest(text):
    return hashlib.sha1(text.encode()).hexdigest()[:HASH_LEN]


def elf(path):
    """(sections, symbols) of a 32-bit little-endian object: sections
    {name: (flags, size)}, symbols {name: (section name, value)} of those
    defined in a section."""
    b = Path(path).read_bytes()
    shoff, = struct.unpack_from("<I", b, 0x20)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", b, 0x2E)
    hdrs = [struct.unpack_from("<10I", b, shoff + i * shentsize) for i in range(shnum)]

    def string(tab, off):
        start = hdrs[tab][4] + off
        return b[start:b.index(b"\0", start)].decode("latin-1")
    names = [string(shstrndx, h[0]) for h in hdrs]
    sections = {names[i]: (h[2], h[5]) for i, h in enumerate(hdrs) if i}
    symbols = {}
    for h in hdrs:
        if h[1] != SHT_SYMTAB:
            continue
        for k in range(h[5] // 16):
            st_name, value, _, _, _, shndx = struct.unpack_from("<IIIBBH", b, h[4] + k * 16)
            if st_name and 0 < shndx < shnum:
                symbols[string(h[6], st_name)] = (names[shndx], value)
    return sections, symbols


def functions(s_text, doj, prefix=""):
    """[(function, hash, size)] of one assembly file and its object, the
    data's last."""
    sections, symbols = elf(doj)
    starts = {}                       # code section -> sorted function starts
    for name, (sec, value) in symbols.items():
        if not name.startswith(".") and sections.get(sec, (0,))[0] & SHF_EXEC:
            starts.setdefault(sec, []).append(value)
    for v in starts.values():
        v.sort()
    funcs, data = {}, []
    sec = head = None
    cur, pending = None, []
    for line in s_text.splitlines():
        m = SECTION.match(line)
        if m:
            sec = m.group(2)
            # The section's kind and where it goes, not the function name
            # an automatic section carries.
            head = f".SECTION{m.group(1) or ''} {sec.split('.', 1)[0]}"
            cur, pending = None, [head]
            if not sections.get(sec, (0,))[0] & SHF_EXEC:
                data.append([head])
            continue
        if sec is None or line.startswith(".EXTERN"):
            continue
        if not sections.get(sec, (0,))[0] & SHF_EXEC:
            data[-1].append(line)
            continue
        m = LABEL.match(line)
        if m:
            cur = m.group(1)
            funcs[cur] = [*pending, line]
            pending = []
        elif cur is None or PENDING.match(line.strip()):
            pending.append(line)
        else:
            funcs[cur].append(line)
    out = []
    for name, lines in funcs.items():
        sec, value = symbols.get(name, (None, 0))
        if sec is None:
            size = 0
        else:
            ends = [v for v in starts[sec] if v > value]
            size = ((ends[0] if ends else sections[sec][1]) - value) // 2
        out.append((prefix + name.rstrip("."), digest(normalised(lines)), size))
    out.sort()
    dsize = sum(size for name, (flags, size) in sections.items()
                if not flags & SHF_EXEC and flags & 2) // 4   # SHF_ALLOC
    out.append((prefix + DATA, digest("\n\n".join(sorted(normalised(d) for d in data))), dsize))
    return out


class Tools:
    def __init__(self, tools, work):
        self.dir = Path(tools).resolve() if tools else run.REL
        self.selcc, self.selas = self.dir / "selcc", self.dir / "selas"
        self.work = Path(work).resolve() if work else HERE / "build" / "codebase"
        self.reuse = tools is None
        self.newest_tool = max(self.selcc.stat().st_mtime, self.selas.stat().st_mtime)
        self.incl = max([p.stat().st_mtime for p in run.LIBSEL_INC.rglob("*")] + [0])
        self.dirs = {}

    def headers(self, d):
        if d not in self.dirs:
            self.dirs[d] = max([p.stat().st_mtime for p in d.glob("*.h")] + [0])
        return self.dirs[d]

    def current(self, src, sources, s, doj):
        """build/sel's files for this case are newer than all they come of."""
        if not self.reuse or not s.exists() or not doj.exists():
            return False
        text = src.read_text(encoding="latin-1")
        if re.search(r"__DATE__|__TIME__|__TIMESTAMP__", text):
            return False                # built there without a fixed date
        newest = max([self.newest_tool, self.incl, self.headers(src.parent)] +
                     [f.stat().st_mtime for f in [src, *sources]])
        return min(s.stat().st_mtime, doj.stat().st_mtime) > newest

    def build(self, src):
        """[(function, hash, size)] of one case, None for a @rejects one."""
        text = src.read_text(encoding="latin-1")
        if run.REJECTS.search(text):
            return None
        m = run.SOURCES.search(text)
        sources = [src.parent / f for f in m.group(1).split()] if m else []
        out = []
        for f in [src, *sources]:
            stem = src.stem if f == src else f"{src.stem}__{f.stem}"
            prefix = "" if f == src else f"{f.stem}/"
            sel = HERE / "build" / "sel"
            s, doj = sel / f"{stem}.s", sel / f"{stem}.doj"
            if not self.current(src, sources, s, doj):
                s, doj = self.work / f"{stem}.s", self.work / f"{stem}.doj"
                if not self.compile(f, s, doj):
                    return [(src.stem, "-", "FAIL", 0)]
            out += functions(s.read_text(encoding="latin-1"), doj, prefix)
        return [(src.stem, *f) for f in out]

    def compile(self, f, s, doj):
        env = {k: v for k, v in os.environ.items() if k != "SELCC_NO"}
        env["SOURCE_DATE_EPOCH"] = "0"
        try:
            for cmd in ([self.selcc, *run.BOARD.flags, f"-I{f.parent}", "-S", "-o", s, os.path.relpath(f, HERE)],
                        [self.selas, "-proc", run.BOARD.proc, "-o", doj, s]):
                p = subprocess.run([str(c) for c in cmd], cwd=HERE, capture_output=True, env=env,
                                   timeout=TIMEOUT)
                if p.returncode:
                    return False
        except subprocess.TimeoutExpired:
            return False
        return True


def build_all(args):
    paths = run.resolve(args.cases) if args.cases else caselist.paths()
    t = Tools(args.tools, args.work)
    t.work.mkdir(parents=True, exist_ok=True)
    # Largest first: the long builds start early, not last.
    paths.sort(key=lambda p: -p.stat().st_size)
    rows = []
    with cf.ThreadPoolExecutor(max_workers=args.jobs) as pool:
        for r in pool.map(t.build, paths):
            rows += r or []
    return rows, {p.stem for p in paths}


def read(path):
    rows = {}
    for line in Path(path).read_text().splitlines():
        if line and not line.startswith("#"):
            case, func, h, size = line.split()
            rows.setdefault(case, {})[func] = (h, int(size))
    return rows


def write(path, rows):
    lines = sorted(f"{c} {f} {h} {s}" for c, fs in rows.items() for f, (h, s) in fs.items())
    Path(path).write_text(HEADER + "".join(l + "\n" for l in lines))


def as_dict(rows):
    out = {}
    for case, func, h, size in rows:
        out.setdefault(case, {})[func] = (h, size)
    return out


def merged(base, new, cases):
    """base with the cases built now replaced by their new lines."""
    out = {c: fs for c, fs in base.items() if c not in cases}
    out.update(new)
    return out


def report(old, new, quiet=False, cases=None):
    """Print the changes from old to new, cases restricted to `cases` if
    given; True when any."""
    keys = sorted((set(old) | set(new)) if cases is None else cases & (set(old) | set(new)))
    changed, funcs, total, code_delta = 0, 0, 0, 0
    added = gone = resized = 0
    for c in keys:
        a, b = old.get(c), new.get(c)
        if a == b:
            continue
        changed += 1
        if a is None:
            added += 1
        elif b is None:
            gone += 1
        a, b = a or {}, b or {}
        lines, delta = [], 0
        for f in sorted(set(a) | set(b)):
            if a.get(f) == b.get(f):
                continue
            funcs += 1
            (ha, sa), (hb, sb) = a.get(f, ("-", 0)), b.get(f, ("-", 0))
            d = sb - sa
            if f.endswith(DATA) or "FAIL" in (ha, hb):
                note = "new" if f not in a else "gone" if f not in b else "data" if f.endswith(DATA) else ""
            else:
                note = "new" if f not in a else "gone" if f not in b else ""
                delta += d
            what = "FAIL" if hb == "FAIL" else ("was FAIL" if ha == "FAIL" else note)
            lines.append(f"  {f:40} {sa:6} -> {sb:6} {d:+6} {what}".rstrip())
        code_delta += delta
        resized += delta != 0
        if not quiet:
            print(f"{c} {delta:+}")
            print("\n".join(lines))
    for c in keys:
        total += sum(s for f, (h, s) in new.get(c, {}).items() if not f.endswith(DATA))
    before = total - code_delta
    pct = f" ({100 * code_delta / before:+.3f} %)" if before else ""
    extra = "".join(f", {n} {w}" for n, w in ((added, "new"), (gone, "gone")) if n)
    print(f"code baseline: {changed} of {len(keys)} cases changed ({funcs} functions{extra}; "
          f"{resized} cases resized), code size {code_delta:+} words{pct}")
    return changed > 0


def main(argv):
    ap = argparse.ArgumentParser(usage=__doc__, add_help=False)
    ap.add_argument("mode", choices=["record", "check", "diff"])
    ap.add_argument("-t", dest="tools")
    ap.add_argument("-w", dest="work")
    ap.add_argument("-j", dest="jobs", type=int, default=8)
    ap.add_argument("-o", dest="out", default=str(BASELINE))
    ap.add_argument("-b", dest="base", default=str(BASELINE))
    ap.add_argument("-u", dest="update", action="store_true")
    ap.add_argument("-q", dest="quiet", action="store_true")
    ap.add_argument("cases", nargs="*")
    args = ap.parse_args(argv)
    if args.mode == "diff":
        if len(args.cases) != 2:
            ap.error("diff takes OLD and NEW")
        return 1 if report(read(args.cases[0]), read(args.cases[1]), args.quiet) else 0
    rows, built = build_all(args)
    new = as_dict(rows)
    if args.mode == "record":
        base = read(args.out) if args.cases and Path(args.out).exists() else {}
        write(args.out, merged(base, new, built))
        return 0
    base = read(args.base)
    diff = report(base, new, args.quiet, built if args.cases else None)
    if args.update:
        write(args.base, merged(base, new, built) if args.cases else new)
    return 1 if diff else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
