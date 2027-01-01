# SPDX-License-Identifier: GPL-3.0
# scratch.py --- a temp dir of the process's own, gone however it ends
# Copyright (c) 2026 Jakob Kastelic

"""Every xtest script that makes temp files calls private_tmpdir()
first.  It makes a dir of the process's own in the temp dir and points
TMPDIR (and tempfile) at it, so whatever the script, its threads and
the tools it runs (selcc, gcc, clang and their crash reproducers) put
in the temp dir lands in there.  The dir is removed when the process
exits, also when SIGTERM or SIGHUP stops it (`timeout` ends a fuzz run
with SIGTERM): the signal raises SystemExit, so `finally` blocks and
`with` cleanups run too.  A process killed outright (SIGKILL, OOM)
leaves its dir behind; the next call anywhere removes the dirs of
processes that are gone.  /tmp is memory on the machines that run
these, so nothing may pile up there."""

import atexit
import os
import re
import shutil
import signal
import tempfile
import threading

PREFIX = "selache-"
_OWN = None


def _stop(signum, _frame):
    raise SystemExit(128 + signum)


def _gone(pid):
    return os.path.isdir("/proc") and not os.path.exists(f"/proc/{pid}")


def _sweep(base):
    """Remove the private dirs in `base` whose process has ended."""
    try:
        names = os.listdir(base)
    except OSError:
        return
    for name in names:
        m = re.fullmatch(re.escape(PREFIX) + r"(\d+)-\w+", name)
        if m and _gone(int(m.group(1))):
            shutil.rmtree(os.path.join(base, name), ignore_errors=True)


def private_tmpdir():
    """Make (once) and return this process's own temp dir."""
    global _OWN
    if _OWN is not None and os.getpid() == _OWN[0]:
        return _OWN[1]
    base = tempfile.gettempdir()
    _sweep(base)
    own = tempfile.mkdtemp(prefix=f"{PREFIX}{os.getpid()}-", dir=base)
    _OWN = (os.getpid(), own)
    os.environ["TMPDIR"] = own
    tempfile.tempdir = own

    def remove():
        # A forked child (multiprocessing) inherits the hook: only the
        # process that made the dir removes it.
        if os.getpid() == _OWN[0]:
            shutil.rmtree(own, ignore_errors=True)

    atexit.register(remove)
    if threading.current_thread() is threading.main_thread():
        for sig in (signal.SIGTERM, signal.SIGHUP):
            if signal.getsignal(sig) is signal.SIG_DFL:
                signal.signal(sig, _stop)
    return own

