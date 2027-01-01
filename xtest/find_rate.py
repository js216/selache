#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# find_rate.py -- cases run and new failures per fuzzer lane, and fixes per finder
# Copyright (c) 2026 Jakob Kastelic
"""usage: find_rate.py [-d | -w] [-q] [-s] [--days N] [--now DATE] [--git REPO | --no-git]
                    [LANE=]LOG ...

Reads the fuzzers' own logs and prints, per lane: the cases run, the new
distinct failures (a failure whose signature that lane had not shown
before), both in all and in the last N days (7), and the day of the last
new one; then per week (-w, the default) or per day (-d) the same counts.
A lane running in the last N days with no new failure in them is named
SILENT.  -q prints only the summary; -s also lists each lane's
signatures, with the day and seed that first showed each.

Each LOG is one fuzzer's log, given as LANE=PATH; without LANE= the lane
is the file's name.  The forms read are those the fuzzers write:

  run.py fuzz       one line a case; the lane is c/ and its p= (lane
                    names given are ignored); REJECT and GENFAIL are not
                    counted as cases
  insn_fuzz, link_fuzz, libsel_fuzz, boot_fuzz, math_ulp, asmstmt_fuzz,
  periph_fuzz       "DATE TIME seed[= ]N VERDICT", detail lines after it
  invalid_fuzz      "seed=N VERDICT key=...", and tally lines
  asm_fuzz          a line per difference, and tally lines
  asmdir_fuzz       a header "seed=N module=K ..." per difference, its
                    reasons indented under it, and tally lines
  obj_fuzz          "DATE TIME case N: why" per failure, and tally lines

A tally line, "DATE TIME tally after N: ...", gives a run's case count so
far; logs without them (older asm, asmdir and obj logs) show cases as ?.
The fuzzers on xtest/fuzzloop.py (pp, fold, init, layout, syntax,
linktwice, genaudit) write both, a line a case and a tally now and then;
the cases are counted once.
A failure whose text is the machine's, not the code's (I/O errors, an
unreachable board), is counted under infra, never as a find.

A signature is the verdict and its first reason, with numbers, hex
values, generated names and register numbers blanked, so it names the
kind of failure and not the case.  It is coarse: two bugs that fail
alike are one signature, and the first-seen day is when the lane first
showed that kind.

With git (the repo holding this script, or --git REPO), the fixes: each
commit that changes more than TODO.md and xtest/ is credited to its
Found-by: trailer, and a commit without one (they are mandatory from
2026-12-30) to the finders its message names ("found by the link
fuzzer", "insn_fuzz seed N", "run.py fuzz emi", ...), counted as
inferred.  Finders map to the lane names above where they are lanes.
"""

import datetime as dt
import re
import subprocess
import sys
import textwrap
from collections import defaultdict
from pathlib import Path

DATE = r"(\d{4}-\d\d-\d\d)[T ](\d\d:\d\d:\d\d)\S*"
RUNPY = re.compile(DATE + r" \S+ m=\d+ n=\d+ s=(\d+) p=(\S+)(?: o=\S+)? ([A-Z]+)(.*)")
SEED = re.compile(DATE + r" seed[= ](\d+) (\S+)\s?(.*)")
CASE = re.compile(DATE + r" case (\d+): (.*)")
TALLY = re.compile(DATE + r" tally after (\d+)")
DATED = re.compile(r"\d{4}-\d\d-\d\d[T ]\d\d:\d\d:\d\d")

# verdicts that are not finds, by log form
OK = {"PASS", "SIMOK", "SKIP", "REFUSED"}
NOT_CASES = {"REJECT", "GENFAIL"}
INVALID_FINDS = {"ACCEPTED", "REFUSED", "CRASH", "HANG", "NODIAG", "WRONGLINE", "WRONGWHY"}
INFRA = re.compile(r"I/O error|No such file or directory|ssh exit|Broken pipe|nonexistent directory"
                   r"|never reached the board|Connection (refused|reset|timed out)|No space left"
                   r"|Cannot allocate memory|Resource temporarily unavailable|board busy")


def blank(text):
    """The kind of a failure: its text with what varies per case blanked."""
    m = re.match(r"block \d+( \(V?ISA\))?: (.*)", text)
    if m:                     # insn_fuzz: the kind of state that differs first
        first = re.match(r"(\S+) board ", m.group(2))
        return f"block{m.group(1) or ''}: " + re.sub(r"[\d\[\]]+", "", first.group(1) if first else m.group(2))
    text = re.sub(r"`[^`]*`|'[^']*'|\"[^\"]*\"", "Q", text)
    text = re.sub(r"\b(board|selsim|sim|evb|exp|got|want)[= ]\S+", r"\1 #", text)
    text = re.sub(r"0x[0-9a-fA-F]+", "#", text)
    text = re.sub(r"\b([A-Za-z]{1,6})\d+\b", r"\1#", text)
    text = re.sub(r"\S*\d\S*", "#", text)
    return " ".join(text.split())[:72]


class Lane:
    def __init__(self):
        self.cases = defaultdict(int)      # day -> cases
        self.counted = False               # whether cases are known at all
        self.new = defaultdict(int)        # day -> new signatures
        self.infra = defaultdict(int)
        self.fails = defaultdict(int)      # day -> failing cases (new kind or not)
        self.failed = set()                # seeds that failed
        self.first = {}                    # signature -> (day, seed)

    def fail(self, day, sig, seed):
        if seed not in self.failed:
            self.failed.add(seed)
            self.fails[day] += 1
        if sig not in self.first:
            self.first[sig] = (day, seed)
            self.new[day] += 1


class Reader:
    """Reads one log; a failure's reason may be on the lines after it."""

    def __init__(self, lanes, lane):
        self.lanes, self.lane = lanes, lane
        self.pending = None   # (lane, day, verdict, seed, reason or None)
        self.tally = 0
        self.since = 0        # cases counted from their own lines since the last tally
        self.runpy = False

    def get(self, name):
        return self.lanes.setdefault(name, Lane())

    def flush(self, detail=""):
        """Record the pending failure, with `detail` as its reason if it has
        none yet."""
        if self.pending is None:
            return
        lane, day, verdict, seed, why = self.pending
        self.pending = None
        why = why if why is not None else detail
        ln = self.get(lane)
        if INFRA.search(why):
            ln.infra[day] += 1
        else:
            ln.fail(day, verdict + " " + blank(why), seed)

    def line(self, s):
        m = RUNPY.match(s)
        if m:
            self.flush()
            self.runpy = True
            day, seed, p, st, rest = m.group(1), m.group(3), m.group(4), m.group(5), m.group(6)
            ln = self.get("c/" + p)
            ln.counted = True
            if st in NOT_CASES:
                return
            ln.cases[day] += 1
            if st != "PASS":
                why = rest.partition(" why=")[2]
                if INFRA.search(why):
                    ln.infra[day] += 1
                else:
                    ln.fail(day, st + " " + blank(why), seed)
            return
        m = TALLY.match(s)
        if m:
            self.flush()
            n = int(m.group(3))
            ln = self.get(self.lane)
            ln.counted = True
            # A log with a line a case as well as tallies (fuzzloop.py's)
            # has counted those cases already.
            ran = n - self.tally if n >= self.tally else n
            ln.cases[m.group(1)] += max(0, ran - self.since)
            self.tally, self.since = n, 0
            return
        m = SEED.match(s)
        if m:
            self.flush()
            day, seed, st, rest = m.group(1), m.group(3), m.group(4), m.group(5)
            ln = self.get(self.lane)
            if " key=" in s:                          # invalid_fuzz
                if st in INVALID_FINDS:
                    self.pending = (self.lane, day, st, seed, re.sub(r" (seed|hosts|selcc)=\S+", "", rest))
                    self.flush()
                return
            if re.fullmatch(r"[A-Z]+", st) and st not in ("ISA", "VISA"):
                ln.counted = True
                ln.cases[day] += 1
                self.since += 1
                if st in OK:
                    return
                self.pending = (self.lane, day, st, seed, rest.strip() or None)
                if rest.strip():
                    self.flush()
                return
            if st in ("ISA", "VISA"):                 # asm_fuzz: a difference
                why = rest.split("): ", 1)[-1]
                self.pending = (self.lane, day, st, seed, why)
                self.flush()
                return
            self.pending = (self.lane, day, "DIFF", seed, None)   # asmdir_fuzz header
            return
        m = CASE.match(s)
        if m:
            self.flush()
            self.pending = (self.lane, m.group(1), "FAIL", m.group(3), m.group(4))
            self.flush()
            return
        if DATED.match(s):
            self.flush()
            return
        t = s.strip()
        if self.pending and t and not t.startswith(("|", "start", ":")) \
                and not re.match(r"\d+ of \d+ blocks", t):
            self.flush(t)

    def done(self):
        self.flush()


def read(lanes, arg):
    lane, eq, path = arg.partition("=")
    if not eq:
        path, lane = arg, Path(arg).stem
    r = Reader(lanes, lane)
    lanes.setdefault(lane, Lane())
    with open(path, errors="replace") as f:
        for s in f:
            r.line(s.rstrip("\n"))
    r.done()
    if r.runpy and not lanes[lane].counted and not lanes[lane].first:
        del lanes[lane]                     # a run.py log: its lanes are c/<p>


# finders named in commit messages before the Found-by: trailer
INFER = [
    (r"insn_fuzz|instruction[- ]level fuzzer|item 41's fuzzer", "insn"),
    (r"asmdir_fuzz|directive fuzzer", "asmdir"),
    (r"asmstmt_fuzz", "asmstmt"),
    (r"periph_fuzz", "periph"),
    (r"asm_fuzz|(differential )?assembler fuzzer", "asm"),
    (r"libsel_fuzz|libsel fuzzer", "libsel"),
    (r"link_fuzz|link fuzzer", "link"),
    (r"boot_fuzz|boot (format )?fuzzer", "boot"),
    (r"obj_fuzz|object (interop )?fuzzer|foreign-objects fuzz", "obj"),
    (r"invalid_fuzz", "invalid"),
    (r"cargo[- ]fuzz", "cargo-fuzz"),
    (r"fold_fuzz|foldfuzz|(?<!asm)stmt_fuzz|blockfuzz", "fold"),
    (r"init_fuzz|str_fuzz", "init"),
    (r"layout_fuzz", "layout"),
    (r"syntax_mutations", "syntax"),
    (r"\blinktwice\b", "linktwice"),
    (r"\bgenaudit\b", "genaudit"),
    (r"pp_?fuzz", "pp"),
    (r"\bemi_fuzz|\bEMI\b", "c/emi"),
    (r"\bcsmith\b", "c/csmith"),
    (r"\byarpgen\b", "c/yarpgen"),
    (r"(?:run\.py fuzz|fuzz\.log|p=)\s*(\w+)", None),
    (r"\bnew_(\w+)", None),
    (r"GitHub (?:issue )?#\d+|issue #\d+", "github"),
    (r"\bLeo\b", "Leo"),
    (r"board (grid|benchmark|fuzzer)", "board"),
    (r"xtest/coverage|coverage\.py", "coverage"),
]
C_LANES = {"aggregate", "hard", "max", "init", "yarpgen", "csmith", "emi", "insert", "spe", "rewrite",
           "olevels", "place", "returns",
           "volatile", "callmix", "math", "printf", "stackloop", "stackcall", "opmatrix", "convmatrix", "unarymatrix",
           "ptrwalk", "initcase", "initializer", "directed", "divmod", "fnptr", "inline", "limits",
           "pressure", "promote", "stdlib", "string", "switch", "varargs", "abi", "bitfield"}


def finder(text):
    """The lane a Found-by: trailer names, in the log lanes' terms."""
    t = text.strip()
    m = re.match(r"run\.py fuzz (\w+)", t)
    if m:
        return "c/" + m.group(1)
    m = re.match(r"(\w+?)_?fuzz\b", t)
    if m and m.group(1) not in ("cargo", "run"):
        return {"ins": "insn"}.get(m.group(1), m.group(1))
    m = re.match(r"(syntax)_mutations\b|(linktwice|genaudit)\b", t)
    if m:
        return m.group(1) or m.group(2)
    m = re.match(r"cargo-fuzz", t)
    if m:
        return "cargo-fuzz"
    m = re.match(r"GitHub", t)
    if m:
        return "github"
    if t.startswith("none"):
        return "none"
    if t.startswith("board"):
        return "board"
    return blank(re.sub(r"\(.*?\)", "", t))[:24].strip() or "?"


def inferred(body):
    out = set()
    for pat, name in INFER:
        for m in re.finditer(pat, body, re.I if name not in ("Leo", "c/emi") else 0):
            if name:
                out.add(name)
            elif m.group(1).lower() in C_LANES:
                out.add("c/" + m.group(1).lower())
    return out


def fixes(repo):
    """finder -> {"trailer": n, "inferred": n, "days": [day of each commit]}"""
    log = subprocess.run(["git", "-C", repo, "log", "--no-merges", "--name-only",
                          "--format=%x00%H %cs%n%B%x01"], capture_output=True, text=True, check=True).stdout
    res = defaultdict(lambda: {"trailer": 0, "inferred": 0, "days": []})
    for rec in log.split("\0")[1:]:
        head, _, rest = rec.partition("\n")
        body, _, files = rest.partition("\x01")
        day = head.split()[1]
        files = [f for f in files.split("\n") if f.strip()]
        if not files or all(f == "TODO.md" or f.startswith("xtest/") for f in files):
            continue
        trailers = re.findall(r"^Found-by:\s*(.+)$", body, re.M)
        if trailers:
            names, kind = {finder(t) for t in trailers}, "trailer"
        else:
            names, kind = inferred(body), "inferred"
        for n in names:
            res[n][kind] += 1
            res[n]["days"].append(day)
    return res


def week(day):
    d = dt.date.fromisoformat(day)
    return (d - dt.timedelta(days=d.weekday())).isoformat()


def table(rows, head, right):
    w = [max(len(str(r[i])) for r in [head] + rows) for i in range(len(head))]
    fmt = lambda r: "  ".join(str(c).rjust(w[i]) if i in right else str(c).ljust(w[i]) for i, c in enumerate(r))
    out = [fmt(head), "  ".join("-" * x for x in w)] + [fmt(r) for r in rows]
    return "\n".join(s.rstrip() for s in out)


def main(argv):
    daily = "-d" in argv
    quiet = "-q" in argv
    sigs = "-s" in argv
    days, now, repo = 7, dt.date.today(), str(Path(__file__).resolve().parent)
    logs, it = [], iter(argv)
    for a in it:
        if a == "--days":
            days = int(next(it))
        elif a == "--now":
            now = dt.date.fromisoformat(next(it))
        elif a == "--git":
            repo = next(it)
        elif a == "--no-git":
            repo = None
        elif a in ("-d", "-w", "-q", "-s"):
            pass
        elif a in ("-h", "--help"):
            print(__doc__)
            return 0
        else:
            logs.append(a)
    if not logs:
        print(__doc__, file=sys.stderr)
        return 2
    lanes = {}
    for a in logs:
        read(lanes, a)
    since = (now - dt.timedelta(days=days - 1)).isoformat()
    fx = fixes(repo) if repo else {}

    def recent(d):
        return sum(v for k, v in d.items() if k >= since)

    rows, silent = [], []
    for name in sorted(lanes):
        ln = lanes[name]
        c, c7 = sum(ln.cases.values()), recent(ln.cases)
        n, n7 = len(ln.first), recent(ln.new)
        active = c7 > 0 or recent(ln.fails) > 0 or recent(ln.infra) > 0
        seen = [*ln.cases, *ln.fails, *ln.infra]
        old = bool(seen) and min(seen) < since
        last = max((d for d, _ in ln.first.values()), default="-")
        f = fx.get(name, {})
        fixed = f"{f.get('trailer', 0)}+{f.get('inferred', 0)}" if f else "-"
        mark = "idle" if not active else "" if n7 else "SILENT" if old else "young"
        if mark == "SILENT":
            silent.append(name)
        rows.append([name, c if ln.counted else "?", c7 if ln.counted else "?", recent(ln.fails), n, n7,
                     last[5:] if last != "-" else "-", sum(ln.infra.values()), fixed, mark])
    print(f"Fuzzer lanes; {days}d = the last {days} days, {since} .. {now}.  fail: failing")
    print(f"seeds in {days}d (infra not counted).  new: failures of a kind the lane had not")
    print("shown before; last: the day of the last.  fixes: commits crediting the lane,")
    print("Found-by + inferred (csmith's aggregate, hard and max: c/csmith below).")
    print(f"SILENT: no new kind in {days}d, running before and in them; young: started since.\n")
    print(table(rows, ["lane", "cases", f"{days}d", "fail", "new", f"{days}d", "last", "infra", "fixes", ""],
                {1, 2, 3, 4, 5, 7, 8}))
    if silent:
        print("\n" + textwrap.fill("SILENT: " + " ".join(silent), 79, subsequent_indent="        "))
    if fx:
        frows = []
        for name in sorted(fx, key=lambda k: -(fx[k]["trailer"] + fx[k]["inferred"])):
            f = fx[name]
            frows.append([name[:30], f["trailer"], f["inferred"], sum(1 for d in f["days"] if d >= since),
                          max(f["days"])])
        print("\nFixes per finder (commits changing more than TODO.md and xtest/; inferred =")
        print("named in the message, before the Found-by: trailer)\n")
        print(table(frows, ["finder", "trailer", "inferred", f"{days}d", "last"], {1, 2, 3}))
    if sigs:
        for name in sorted(lanes):
            if lanes[name].first:
                print(f"\n{name}: first seen, seed, signature")
                for sig, (d, seed) in sorted(lanes[name].first.items(), key=lambda kv: (kv[1][0], int(kv[1][1]))):
                    print(f"  {d[5:]} {seed:>13} {sig}"[:79])
    if quiet:
        return 0
    per = (lambda d: d) if daily else week
    print(f"\nPer {'day' if daily else 'week (from Monday)'}: cases/new\n")
    periods = sorted({per(d) for ln in lanes.values() for d in list(ln.cases) + list(ln.new)})
    for name in sorted(lanes):
        ln = lanes[name]
        cells = []
        for p in periods:
            c = sum(v for d, v in ln.cases.items() if per(d) == p)
            n = sum(v for d, v in ln.new.items() if per(d) == p)
            if c or n:
                cells.append(f"{p[5:]} {c if ln.counted else '?'}/{n}")
        line, out = f"{name:<14}", []
        for cell in cells:
            if len(line) + len(cell) + 2 > 80:
                out.append(line.rstrip())
                line = " " * 14
            line += cell + "  "
        out.append(line.rstrip())
        print("\n".join(out))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
