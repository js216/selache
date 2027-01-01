#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# covsurvey.py --- which of the tools' source the tests and fuzz lanes run
# Copyright (c) 2026 Jakob Kastelic

"""usage: covsurvey.py build [-w DIR] [-j JOBS]
       covsurvey.py run [-w DIR] [-t SECONDS] [-j LANES] [LANE...]
       covsurvey.py report [-w DIR]
       covsurvey.py all [-w DIR] [-t SECONDS] [-j LANES]
       covsurvey.py lanes

The coverage survey: the tools built with -C instrument-coverage, the
workspace tests, the corpus in selsim and every fuzz lane that needs no
board run on them, and a report of which lines and regions of the tools'
own source each ran, per crate and per lane.  Test code is left out: the
crates' tests/ directories and their top-level `#[cfg(test)] mod`s.

build   builds the workspace and its tests into DIR/tgt with RUSTFLAGS
        `-C instrument-coverage --cfg selache_coverage`, -j JOBS at once
        (default 6), and lists the executables in DIR/objects.txt.
run     runs each LANE (default all of them; `lanes` lists them) on that
        build, -j LANES at once (default 3), longest first.  A fuzz lane
        runs for SECONDS (default 1800), the tests and the corpus to
        their end.  The harness archive (xtest/build/sel) is built
        first, as run.py builds it.  A lane's profiles go to DIR/prof/LANE, emptied first,
        so a lane run again replaces its old profiles; its output to
        DIR/logs/LANE.log and its fuzzers' logs and kept cases to
        DIR/work/LANE.  Verdicts are not judged here: the lanes' own
        runs do that.
report  merges each lane's profiles (DIR/report/LANE.profdata), all of
        them (all) and all but the tests' (notests), and writes to
        DIR/report: summary.txt (lines and regions run per lane, the
        lines only that lane runs, and per crate the share each lane
        runs), gaps.txt (from all: each file's missed lines, the
        functions never run, and the runs of three or more missed lines
        in functions that ran), missed.txt (every missed line with its
        function) and lines-LANE.txt (the lines LANE ran, to compare a
        later survey with).
all     build, run and report.

DIR is target/covsurvey unless given.  The corpus lane builds the cases
into xtest/build/sel as `run.py build` does, over what is there: run
the survey in a checkout of its own.  llvm-profdata and llvm-cov are
rustup's llvm-tools component (rustup component add llvm-tools);
$LLVM_BIN names another directory holding them.

selcc started under a stack limit below what a compile may need raises
the limit and starts itself again (exec), which skips the profile
runtime's write at exit: built with `--cfg selache_coverage`, it writes
its profile first, and the profile name's %m merges the second start's
into it.
"""

import argparse
import concurrent.futures as cf
import json
import os
import re
import signal
import subprocess
import sys
import time
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
RUSTFLAGS = "-C instrument-coverage --cfg selache_coverage"
IGNORE = r"(\.cargo/registry|/rustc/|/rustlib/|/tests/|/xtest/)"
SKIP_FN = re.compile(r"(::tests?::|::test_)")

# Each lane: (what it is, whether SECONDS bounds it, its commands).  A
# command is (share of SECONDS, directory, argv, extra environment);
# {w} in an argument is the lane's work directory.
PY = sys.executable
LANES = {
    "tests": ("cargo test --release --workspace", False, [
        (1, ROOT, ["cargo", "test", "-j", "6", "--release", "--workspace", "--no-fail-fast"], {})]),
    "corpus": ("every case built (run.py build) and run in selsim (simchk.py)", False, [
        (1, HERE, [PY, "run.py", "build"], {}),
        (1, HERE, [PY, "simchk.py", "build/sel"], {"J": str(os.cpu_count() or 3)})]),
    "cfuzz": ("run.py fuzz --sim: every C profile, judged by selsim", True, [
        (1, HERE, [PY, "run.py", "fuzz", "--sim", "--forever"], {"FUZZ_LOG": "{w}/fuzz.log"})]),
    "asm": ("asm_fuzz.py", True, [
        (1, ROOT, [PY, "xtest/asm_fuzz.py", "--forever", "-j", "2", "-l", "{w}/log"], {})]),
    "asmdir": ("asmdir_fuzz.py", True, [
        (1, ROOT, [PY, "xtest/asmdir_fuzz.py", "--forever", "-j", "2", "-l", "{w}/log"], {})]),
    "asmstmt": ("asmstmt_fuzz.py --sim", True, [
        (1, ROOT, [PY, "xtest/asmstmt_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep"], {})]),
    "insn": ("insn_fuzz.py --sim, --sim --directed and --stops", True, [
        (1 / 3, ROOT, [PY, "xtest/insn_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep"], {}),
        (1 / 3, ROOT, [PY, "xtest/insn_fuzz.py", "--sim", "--directed", "--forever", "-l", "{w}/log2",
                       "--keep", "{w}/keep2"], {}),
        (1 / 3, ROOT, [PY, "xtest/insn_fuzz.py", "--stops", "--forever", "-l", "{w}/log3"], {})]),
    "link": ("link_fuzz.py --sim", True, [
        (1, ROOT, [PY, "xtest/link_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep",
                   "--tmp", "{w}/tmp"], {})]),
    "boot": ("boot_fuzz.py --sim, and --offline --selftest (external memory)", True, [
        (1 / 2, ROOT, [PY, "xtest/boot_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep",
                       "--tmp", "{w}/tmp"], {}),
        (1 / 2, ROOT, [PY, "xtest/boot_fuzz.py", "--offline", "--selftest", "--forever", "-l", "{w}/log2",
                       "--keep", "{w}/keep2", "--tmp", "{w}/tmp2"], {})]),
    "obj": ("obj_fuzz.py", True, [
        (1, ROOT, [PY, "xtest/obj_fuzz.py", "--forever", "-l", "{w}/log", "-k", "{w}/keep"], {})]),
    "libsel": ("libsel_fuzz.py --sim", True, [
        (1, ROOT, [PY, "xtest/libsel_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep",
                   "--tmp", "{w}/tmp"], {})]),
    "periph": ("periph_fuzz.py --sim", True, [
        (1, ROOT, [PY, "xtest/periph_fuzz.py", "--sim", "--forever", "-l", "{w}/log", "--keep", "{w}/keep"], {})]),
    "invalid": ("invalid_fuzz.py: programs broken in one place", True, [
        (1, ROOT, [PY, "xtest/invalid_fuzz.py", "--forever", "-j", "2", "-l", "{w}/log", "--keep", "{w}/keep",
                   "--tmp", "{w}/tmp"], {})]),
    "tv": ("tv_fuzz.py: each IR pass checked against its input", True, [
        (1, ROOT, [PY, "xtest/tv_fuzz.py", "--forever", "-l", "{w}/log"], {})]),
    "host": ("pp_fuzz, init_fuzz, layout_fuzz and fold_fuzz: selcc against the host compilers", True, [
        (1 / 4, ROOT, [PY, f"xtest/{f}.py", "--forever", "-l", f"{{w}}/{f}.log"], {})
        for f in ("pp_fuzz", "init_fuzz", "layout_fuzz", "fold_fuzz")]),
}


def llvm_tool(name):
    """llvm-profdata or llvm-cov: in $LLVM_BIN, else rustup's llvm-tools."""
    d = os.environ.get("LLVM_BIN")
    if not d:
        sysroot = subprocess.run(["rustc", "--print", "sysroot"], capture_output=True, text=True).stdout.strip()
        host = re.search(r"^host: (\S+)", subprocess.run(["rustc", "-vV"], capture_output=True,
                                                          text=True).stdout, re.M)
        d = os.path.join(sysroot, "lib", "rustlib", host.group(1) if host else "", "bin")
    p = os.path.join(d, name)
    if not os.access(p, os.X_OK):
        sys.exit(f"covsurvey: no {p}: rustup component add llvm-tools, or set LLVM_BIN")
    return p


def build_env(w):
    return dict(os.environ, CARGO_TARGET_DIR=str(w / "tgt"), CARGO_INCREMENTAL="0", RUSTFLAGS=RUSTFLAGS,
                SELACHE_PROFILE="release")


def build(w, jobs):
    """The instrumented workspace and its tests; their executables to
    objects.txt."""
    w.mkdir(parents=True, exist_ok=True)
    exes = set()
    for cmd in (["build"], ["test", "--no-run"]):
        p = subprocess.Popen(["cargo", *cmd, "-j", str(jobs), "--release", "--workspace",
                              "--message-format=json-render-diagnostics"],
                             cwd=ROOT, env=build_env(w), stdout=subprocess.PIPE, text=True)
        for line in p.stdout:
            try:
                m = json.loads(line)
            except ValueError:
                continue
            if m.get("reason") == "compiler-artifact" and m.get("executable"):
                exes.add(m["executable"])
        if p.wait():
            sys.exit(f"covsurvey: cargo {' '.join(cmd)} failed")
    (w / "objects.txt").write_text("".join(f"{e}\n" for e in sorted(exes)))
    print(f"covsurvey: {len(exes)} instrumented executables in {w / 'tgt'}")


def run_cmd(argv, cwd, env, log, seconds):
    """Run one command, stopped (its whole process group, SIGTERM and a
    minute later SIGKILL) after `seconds` unless that is None."""
    log.write(f"== {time.strftime('%F %T')} {' '.join(argv)}\n")
    log.flush()
    p = subprocess.Popen(argv, cwd=cwd, env=env, stdout=log, stderr=subprocess.STDOUT,
                         stdin=subprocess.DEVNULL, start_new_session=True)
    try:
        rc = p.wait(timeout=seconds)
    except subprocess.TimeoutExpired:
        os.killpg(p.pid, signal.SIGTERM)
        try:
            p.wait(timeout=60)
        except subprocess.TimeoutExpired:
            os.killpg(p.pid, signal.SIGKILL)
            p.wait()
        rc = "stopped"
    log.write(f"== {time.strftime('%F %T')} exit {rc}\n")
    log.flush()
    return rc


def run_lane(w, lane, seconds):
    _, timed, cmds = LANES[lane]
    prof, work = w / "prof" / lane, w / "work" / lane
    for d in (prof, work):
        if d.exists():
            subprocess.run(["rm", "-rf", str(d)], check=True)
        d.mkdir(parents=True)
    (w / "logs").mkdir(exist_ok=True)
    rel = w / "tgt" / "release"
    env = dict(build_env(w), LLVM_PROFILE_FILE=str(prof / "%4m.profraw"),
               PATH=f"{rel}{os.pathsep}{os.environ.get('PATH', '')}")
    t0 = time.time()
    with open(w / "logs" / f"{lane}.log", "w") as log:
        for share, cwd, argv, extra in cmds:
            e = dict(env, **{k: v.replace("{w}", str(work)) for k, v in extra.items()})
            run_cmd([a.replace("{w}", str(work)) for a in argv], cwd, e, log,
                    max(1, int(seconds * share)) if timed else None)
    n = len(list(prof.glob("*.profraw")))
    print(f"covsurvey: {lane} done in {time.time() - t0:.0f} s, {n} profiles", flush=True)


def run(w, lanes, seconds, jobs):
    if not (w / "objects.txt").exists():
        sys.exit("covsurvey: no instrumented build: run `covsurvey.py build` first")
    bad = [l for l in lanes if l not in LANES]
    if bad:
        sys.exit(f"covsurvey: no lane {', '.join(bad)} (covsurvey.py lanes)")
    # The harness archive several lanes link with, as run.py builds it;
    # its compiles' profiles are no lane's.
    prep = w / "prof" / ".prep"
    env = dict(build_env(w), LLVM_PROFILE_FILE=str(prep / "%4m.profraw"))
    if subprocess.run(["make", "-s", "-C", str(HERE), "lib"], env=env).returncode:
        sys.exit("covsurvey: the harness archive did not build")
    subprocess.run(["rm", "-rf", str(prep)], check=True)
    # the untimed lanes take longest
    lanes = sorted(lanes, key=lambda l: LANES[l][1])
    with cf.ThreadPoolExecutor(jobs) as pool:
        for f in [pool.submit(run_lane, w, l, seconds) for l in lanes]:
            f.result()


def v0_name(n):
    """The last identifiers of a v0-mangled Rust name."""
    ids, i = [], 2
    while i < len(n):
        if n[i].isdigit() and not n[i - 1].isdigit():
            j = i
            while j < len(n) and n[j].isdigit():
                j += 1
            k = int(n[i:j])
            if j < len(n) and n[j] == "_":
                j += 1
            word = n[j:j + k]
            if k and re.fullmatch(r"[A-Za-z_]\w*", word):
                ids.append(word)
                i = j + k
                continue
        i += 1
    ids = [x for x in ids if not re.fullmatch(r"[0-9a-zA-Z]{0,2}", x)]
    return "::".join(ids[-3:])


def demangle(n):
    if n.startswith("_R"):
        return v0_name(n)
    m = re.match(r"_ZN(.*)E$", n)
    if not m:
        return n
    s, out, i = m.group(1), [], 0
    while i < len(s) and s[i].isdigit():
        j = i
        while s[j].isdigit():
            j += 1
        k = int(s[i:j])
        out.append(s[j:j + k])
        i = j + k
    if out and re.fullmatch(r"h[0-9a-f]{16}", out[-1]):
        out.pop()
    t = "::".join(out)
    for a, b in (("$LT$", "<"), ("$GT$", ">"), ("$u20$", " "), ("$C$", ","), ("$RF$", "&"), ("..", "::"),
                 ("$u7b$", "{"), ("$u7d$", "}")):
        t = t.replace(a, b)
    return t


def test_modules(path):
    """The line spans (first, last) of a file's top-level `#[cfg(test)]
    mod`s, attribute to closing brace."""
    try:
        src = path.read_text(errors="replace").split("\n")
    except OSError:
        return []
    spans, k = [], 0
    while k + 1 < len(src):
        if src[k].strip() == "#[cfg(test)]" and re.match(r"(pub )?mod \w+", src[k + 1]):
            e = k + 1
            while e < len(src) and src[e] != "}":
                e += 1
            spans.append((k + 1, e + 1))
            k = e
        k += 1
    return spans


class Coverage:
    """One profile's export: per source file the count of each line that
    has code, the regions and the functions, test code left out."""

    def __init__(self, export):
        d = export["data"][0]
        self.lines, self.tests = {}, {}
        for f in d["files"]:
            rel = self.rel(f["filename"])
            if rel is None or not f["segments"]:
                continue
            tests = test_modules(ROOT / rel)
            self.tests[rel] = tests
            per, segs, wrapped, i = {}, f["segments"], None, 0
            # segment: line, column, count, has count, region entry, gap
            for ln in range(segs[0][0], max(s[0] for s in segs) + 1):
                starts = []
                while i < len(segs) and segs[i][0] == ln:
                    starts.append(segs[i])
                    i += 1
                cand = [wrapped[2]] if wrapped and wrapped[3] and not wrapped[5] else []
                cand += [s[2] for s in starts if s[3] and s[4] and not s[5]]
                if starts:
                    wrapped = starts[-1]
                if cand and not any(a <= ln <= b for a, b in tests):
                    per[ln] = max(cand)
            self.lines[rel] = per
        regions, funcs = {}, {}
        for g in d["functions"]:
            rel = self.rel(g["filenames"][0])
            if rel not in self.lines:
                continue
            code = [r for r in g["regions"] if r[5] == 0 and r[7] == 0]
            for r in code:
                key = (rel, *r[:4])
                regions[key] = max(regions.get(key, 0), r[4])
            if not code:
                continue
            a, b = code[0][0], max(r[2] for r in code)
            if any(s <= a <= e for s, e in self.tests[rel]):
                continue
            old = funcs.get((rel, a))
            if old is None or g["count"] > old[0] or b > old[2]:
                funcs[(rel, a)] = (max(g["count"], old[0] if old else 0), a, max(b, old[2] if old else 0),
                                   demangle(g["name"]))
        # a region counts where its first or last line has code
        self.regions = {k: c for k, c in regions.items()
                        if k[1] in self.lines[k[0]] or k[3] in self.lines[k[0]]}
        self.funcs = funcs

    @staticmethod
    def rel(name):
        """A workspace crate's source file, relative to the root."""
        try:
            rel = Path(name).resolve().relative_to(ROOT)
        except ValueError:
            return None
        return str(rel) if len(rel.parts) > 2 and rel.parts[1] == "src" else None

    def covered(self):
        return {f"{f}:{ln}" for f, per in self.lines.items() for ln, c in per.items() if c}

    def per_crate(self):
        """crate -> [lines, lines run, regions, regions run]"""
        t = defaultdict(lambda: [0, 0, 0, 0])
        for f, per in self.lines.items():
            c = t[f.split("/")[0]]
            c[0] += len(per)
            c[1] += sum(1 for n in per.values() if n)
        for k, n in self.regions.items():
            c = t[k[0].split("/")[0]]
            c[2] += 1
            c[3] += n > 0
        return t

    def owner(self, f, ln):
        """The innermost function around a line: (start, end, count, name)."""
        if not hasattr(self, "by_file"):
            self.by_file = defaultdict(list)
            for (g, _), (cnt, a, b, name) in self.funcs.items():
                self.by_file[g].append((a, b, cnt, name))
        best = None
        for a, b, cnt, name in self.by_file[f]:
            if a <= ln <= b and (best is None or b - a < best[1] - best[0]):
                best = (a, b, cnt, name)
        return best

    def write_gaps(self, path):
        with open(path, "w") as out:
            out.write("# file  lines  missed\n")
            miss = {f: sorted(ln for ln, c in per.items() if not c) for f, per in self.lines.items()}
            for f in sorted(miss, key=lambda f: (-len(miss[f]), f)):
                out.write(f"{f}  {len(self.lines[f])}  {len(miss[f])}\n")
            out.write("\n# functions never run (file:first-last  lines  name)\n")
            for (f, _), (cnt, a, b, name) in sorted(self.funcs.items()):
                if not cnt and not SKIP_FN.search(name):
                    out.write(f"{f}:{a}-{b}  {b - a + 1}  {name}\n")
            out.write("\n# runs of missed lines in functions that ran (file:first-last  lines  function)\n")
            for f in sorted(miss):
                runs = []
                for ln in miss[f]:
                    if runs and ln - runs[-1][1] <= 3:
                        runs[-1][1] = ln
                    else:
                        runs.append([ln, ln])
                for a, b in runs:
                    o = self.owner(f, a)
                    n = sum(1 for ln in range(a, b + 1) if self.lines[f].get(ln) == 0)
                    if o and o[2] and not SKIP_FN.search(o[3]) and n >= 3:
                        out.write(f"{f}:{a}-{b}  {n}  {o[3]}\n")

    def write_missed(self, path):
        with open(path, "w") as out:
            for f in sorted(self.lines):
                for ln, c in sorted(self.lines[f].items()):
                    if not c:
                        o = self.owner(f, ln)
                        out.write(f"{f}:{ln}\t{o[3] if o else '?'}\n")


def pct(a, b):
    return f"{100 * a / b:.1f}" if b else "-"


def report(w):
    objs = (w / "objects.txt").read_text().split() if (w / "objects.txt").exists() else []
    if not objs:
        sys.exit("covsurvey: no instrumented build: run `covsurvey.py build` first")
    profdata, cov = llvm_tool("llvm-profdata"), llvm_tool("llvm-cov")
    r = w / "report"
    r.mkdir(parents=True, exist_ok=True)
    for old in r.glob("*.profdata"):
        old.unlink()
    lanes = []
    for lane in LANES:
        raws = sorted((w / "prof" / lane).glob("*.profraw"))
        if not raws:
            continue
        lst = r / f"{lane}.inputs"
        lst.write_text("".join(f"{p}\n" for p in raws))
        subprocess.run([profdata, "merge", "-sparse", f"--input-files={lst}", "-o", str(r / f"{lane}.profdata")],
                       check=True)
        lst.unlink()
        lanes.append(lane)
    if not lanes:
        sys.exit("covsurvey: no profiles: run `covsurvey.py run` first")
    groups = [("all", lanes), ("notests", [l for l in lanes if l != "tests"])]
    for name, members in groups:
        if members:
            subprocess.run([profdata, "merge", "-sparse", *[str(r / f"{l}.profdata") for l in members],
                            "-o", str(r / f"{name}.profdata")], check=True)
    names = [g for g, m in groups if m] + lanes
    obj_args = [objs[0], *[a for o in objs[1:] for a in ("-object", o)]]
    table, crates, covered = {}, {}, {}
    for name in names:
        p = subprocess.run([cov, "export", "-format=text", "-skip-expansions", f"-instr-profile={r / name}.profdata",
                            f"-ignore-filename-regex={IGNORE}", *obj_args], capture_output=True, text=True)
        if p.returncode:
            sys.exit(f"covsurvey: llvm-cov export of {name} failed: {p.stderr.strip()[:2000]}")
        c = Coverage(json.loads(p.stdout))
        del p
        crates[name] = c.per_crate()
        table[name] = [sum(v[i] for v in crates[name].values()) for i in range(4)]
        covered[name] = c.covered()
        (r / f"lines-{name}.txt").write_text("".join(f"{x}\n" for x in sorted(covered[name])))
        if name == "all":
            c.write_gaps(r / "gaps.txt")
            c.write_missed(r / "missed.txt")
        print(f"covsurvey: {name}: {pct(table[name][1], table[name][0])} % of lines", flush=True)
    commit = subprocess.run(["git", "-C", str(ROOT), "rev-parse", "--short", "HEAD"], capture_output=True,
                            text=True).stdout.strip()
    dirty = subprocess.run(["git", "-C", str(ROOT), "status", "--porcelain", "-uno"], capture_output=True,
                           text=True).stdout.strip()
    with open(r / "summary.txt", "w") as out:
        out.write(f"# coverage survey at {commit}{' (changed)' if dirty else ''}, test code left out\n\n")
        out.write(f"# {'lane':8} {'lines':>7} {'run':>7} {'line%':>6} {'regions':>8} {'run':>7} {'reg%':>6}"
                  f" {'only':>6}\n")
        for name in names:
            t = table[name]
            only = ""
            if name in lanes:
                others = set().union(*(covered[l] for l in lanes if l != name))
                only = str(len(covered[name] - others))
            out.write(f"{name:10} {t[0]:7} {t[1]:7} {pct(t[1], t[0]):>6} {t[2]:8} {t[3]:7} {pct(t[3], t[2]):>6}"
                      f" {only:>6}\n")
        out.write("\n# line% of each crate per lane\n")
        out.write(f"{'crate':9} {'lines':>6} " + " ".join(f"{n[:7]:>7}" for n in names) + "\n")
        for cr in sorted(crates["all"]):
            row = [pct(crates[n][cr][1], crates[n][cr][0]) if cr in crates[n] else "-" for n in names]
            out.write(f"{cr:9} {crates['all'][cr][0]:6} " + " ".join(f"{x:>7}" for x in row) + "\n")
        out.write("\n# lanes\n")
        for lane in lanes:
            out.write(f"{lane:8} {LANES[lane][0]}\n")
    print((r / "summary.txt").read_text(), end="")


def main():
    ap = argparse.ArgumentParser(usage=__doc__.split("\n\n")[0])
    ap.add_argument("what", choices=["build", "run", "report", "all", "lanes"])
    ap.add_argument("lanes", nargs="*")
    ap.add_argument("-w", type=Path, default=ROOT / "target" / "covsurvey")
    ap.add_argument("-t", type=int, default=1800)
    ap.add_argument("-j", type=int)
    a = ap.parse_args()
    w = a.w.resolve()
    if a.what == "lanes":
        for name, (what, timed, _) in LANES.items():
            print(f"{name:8} {what}{'' if timed else ' (to its end)'}")
        return
    if a.lanes and a.what != "run":
        ap.error("lanes are given to run only")
    if a.what in ("build", "all"):
        build(w, a.j or 6)
    if a.what in ("run", "all"):
        run(w, a.lanes or list(LANES), a.t, a.j or 3)
    if a.what in ("report", "all"):
        report(w)


if __name__ == "__main__":
    main()
