# SPDX-License-Identifier: GPL-3.0
# hostcap.py --- run a host tool under a memory and CPU rlimit
# Copyright (c) 2026 Jakob Kastelic

"""The import scripts build and run test cases with the host's gcc and
clang.  A test that makes a compiler or its own program run away must
not take the machine with it, so every such run goes through run()
here: the child starts with RLIMIT_AS (address space, inherited by
cc1, as, ld and whatever else the driver starts) and RLIMIT_CPU set in
a preexec_fn, and with no core dumps.  Nothing here needs a service
manager or cgroups.

An allocation over the cap fails inside the child, which then exits
with an error of its own; run() raises OutOfMemory when the child's
stderr says so.  A child that uses up its CPU time is killed by
SIGXCPU; run() raises subprocess.TimeoutExpired for it, as for a
wall-clock timeout, so the callers' timeout handling covers both."""

import re
import resource
import signal
import subprocess

MEM = 2 << 30
CPU = 300
OOM = re.compile(r"out of memory|memory exhausted|cannot allocate memory|std::bad_alloc|MemoryError", re.I)


class OutOfMemory(Exception):
    pass


def limits(mem, cpu):
    """A preexec_fn that caps the child at mem bytes of address space and
    cpu seconds of CPU time."""
    def apply():
        resource.setrlimit(resource.RLIMIT_AS, (mem, mem))
        resource.setrlimit(resource.RLIMIT_CPU, (cpu, cpu + 1))
        resource.setrlimit(resource.RLIMIT_CORE, (0, 0))
    return apply


def run(cmd, mem=MEM, cpu=None, **kw):
    """subprocess.run of cmd capped at mem bytes and cpu seconds of CPU
    (default: the wall timeout given, else CPU).  OutOfMemory when the
    cap made it fail, TimeoutExpired when it ran out of CPU time."""
    timeout = kw.get("timeout")
    if cpu is None:
        cpu = int(timeout) + 1 if timeout else CPU
    r = subprocess.run(cmd, preexec_fn=limits(mem, cpu), **kw)
    if r.returncode == -signal.SIGXCPU:
        raise subprocess.TimeoutExpired(cmd, cpu, r.stdout, r.stderr)
    if r.returncode != 0:
        err = r.stderr or ""
        if isinstance(err, bytes):
            err = err.decode("latin-1")
        if OOM.search(err):
            raise OutOfMemory(f"{cmd[0].rsplit('/', 1)[-1]} hit the {mem >> 30} GB memory cap")
    return r
