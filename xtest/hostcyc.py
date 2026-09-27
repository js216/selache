#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# hostcyc.py --- core cycles gcc -O2's code takes for a case's test_main
# Copyright (c) 2026 Jakob Kastelic
"""usage: hostcyc.py <case.c> [runs]

Builds the case with gcc -O2 at -m32 (the flags new_csmith.py settles the
answer with, optimised) and times one call of test_main() in user-mode
core cycles, read from the CPU's counter, in a fresh process each run, on
one core; prints `got <hex> cycles <n>`, the least of `runs` (default 25).
A fresh process each time because csmith cases change their globals, and
the DSP runs each case once from a clean start too.

Needs kernel.perf_event_paranoid <= 2.  Where the counter cannot be
opened this exits 3 rather than timing some other way: the check it feeds
is only as good as the count.
"""
import pathlib
import subprocess
import sys
import tempfile

HARNESS = r"""
#define _GNU_SOURCE
#include <linux/perf_event.h>
#include <sched.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/syscall.h>
#include <unistd.h>
extern int test_main(void);
int main(void)
{
	struct perf_event_attr a;
	cpu_set_t cpus;
	uint64_t n = 0;
	int fd, got;

	CPU_ZERO(&cpus);
	CPU_SET(1, &cpus);
	sched_setaffinity(0, sizeof cpus, &cpus);
	memset(&a, 0, sizeof a);
	a.type = PERF_TYPE_HARDWARE;
	a.size = sizeof a;
	a.config = PERF_COUNT_HW_CPU_CYCLES;
	a.disabled = 1;
	a.exclude_kernel = 1;
	a.exclude_hv = 1;
	fd = syscall(__NR_perf_event_open, &a, 0, -1, -1, 0);
	if (fd < 0)
		return 3;
	ioctl(fd, PERF_EVENT_IOC_RESET, 0);
	ioctl(fd, PERF_EVENT_IOC_ENABLE, 0);
	got = test_main();
	ioctl(fd, PERF_EVENT_IOC_DISABLE, 0);
	if (read(fd, &n, sizeof n) != sizeof n)
		return 3;
	printf("got %x cycles %llu\n", got, (unsigned long long)n);
	return 0;
}
"""

FLAGS = ["-m32", "-funsigned-char", "-std=c99", "-w", "-O2"]


def measure(case, runs=25):
    """(got, least cycles) of gcc -O2's test_main, or raises."""
    with tempfile.TemporaryDirectory(prefix="hostcyc_") as tmp:
        t = pathlib.Path(tmp)
        (t / "h.c").write_text(HARNESS)
        exe = t / "case"
        subprocess.run(["gcc", *FLAGS, "-o", str(exe), str(case), str(t / "h.c")],
                       check=True, capture_output=True, timeout=300)
        best = None
        got = None
        for _ in range(runs):
            cp = subprocess.run([str(exe)], capture_output=True, text=True,
                                timeout=60)
            if cp.returncode == 3:
                raise RuntimeError("the cycle counter cannot be opened "
                                   "(kernel.perf_event_paranoid > 2?)")
            if cp.returncode != 0:
                raise RuntimeError(f"case exited {cp.returncode}")
            f = cp.stdout.split()
            g, c = int(f[1], 16), int(f[3])
            if got is not None and g != got:
                raise RuntimeError("the case answered differently between runs")
            got = g
            best = c if best is None else min(best, c)
        return got, best


def main():
    if len(sys.argv) not in (2, 3):
        print(__doc__, file=sys.stderr)
        return 2
    try:
        got, cyc = measure(sys.argv[1], int(sys.argv[2]) if len(sys.argv) == 3 else 25)
    except RuntimeError as e:
        print(f"hostcyc: {e}", file=sys.stderr)
        return 3
    print(f"got {got:x} cycles {cyc}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
