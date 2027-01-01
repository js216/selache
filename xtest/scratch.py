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
`with` cleanups run too.  /tmp is memory on the machines that run
these, so nothing may pile up there.

A dir stays while its owner lives, whatever else happens: the owner
holds an flock on the dir for as long as it runs, and the kernel drops
that lock however the process ends (also SIGKILL and the OOM killer).
A dir whose lock is free belongs to a process that has ended, and the
next call anywhere removes it.  No process id decides that: a pid in
/proc says nothing across pid namespaces, a failed stat of /proc/PID
reads as "gone", and an id is reused.  The owner takes the lock before
it uses the dir, and checks that the dir it locked is still there: a
sweep may have locked and removed the new dir in between.  A removal
keeps every locked dir below it (a child process's own, made in its
parent's dir while the parent ends), and so the dirs that hold it.

`python3 scratch.py --selftest` checks all of it."""

import atexit
import fcntl
import os
import re
import shutil
import signal
import stat
import sys
import tempfile
import threading
import time

PREFIX = "selache-"
# selache-PID.XXXXXXXX, locked by its owner.  The older selache-PID-XXX
# dirs had no lock: they go only once their pid is gone from /proc and
# they have been untouched for a day.
LOCKED = re.compile(re.escape(PREFIX) + r"(\d+)\.\w+")
UNLOCKED = re.compile(re.escape(PREFIX) + r"(\d+)-\w+")
UNLOCKED_AGE = 24 * 3600
_OWN = None


def _stop(signum, _frame):
    raise SystemExit(128 + signum)


def _open_dir(path):
    """An fd of the dir `path` (not of a link), or None."""
    try:
        return os.open(path, os.O_RDONLY | os.O_DIRECTORY | os.O_NOFOLLOW)
    except OSError:
        return None


def _try_lock(fd):
    """True when this process now holds the dir's lock, so no other
    does.  An error counts as held: nothing is removed on it."""
    try:
        fcntl.flock(fd, fcntl.LOCK_EX | fcntl.LOCK_NB)
        return True
    except OSError:
        return False


def _unlocked_gone(path, pid):
    """An old unlocked dir: its pid gone and untouched for a day."""
    try:
        old = time.time() - os.lstat(path).st_mtime > UNLOCKED_AGE
    except OSError:
        return False
    return old and os.path.isdir("/proc") and not os.path.exists(f"/proc/{pid}")


def _reap(path):
    """Remove the private dir `path` if its owner has ended, keeping what
    is locked below it.  True when it is gone."""
    fd = _open_dir(path)
    if fd is None:
        return not os.path.lexists(path)
    try:
        return _try_lock(fd) and _clear(path)
    finally:
        os.close(fd)


def _clear(path):
    """Remove the dir `path` and all in it but the private dirs of live
    processes (and the dirs that hold those).  True when it is gone."""
    keep = False
    try:
        entries = list(os.scandir(path))
    except OSError:
        return not os.path.lexists(path)
    for e in entries:
        sub = os.path.join(path, e.name)
        try:
            is_dir = e.is_dir(follow_symlinks=False)
        except OSError:
            is_dir = False
        if not is_dir:
            try:
                os.unlink(sub)
            except FileNotFoundError:
                pass
            except OSError:
                keep = True
            continue
        if LOCKED.fullmatch(e.name):
            gone = _reap(sub)
        elif (m := UNLOCKED.fullmatch(e.name)) and not _unlocked_gone(sub, int(m.group(1))):
            gone = False
        else:
            gone = _clear(sub)
        keep |= not gone
    if keep:
        return False
    try:
        os.rmdir(path)
    except FileNotFoundError:
        pass
    except OSError:
        return False
    return True


def _sweep(base):
    """Remove the private dirs in `base` whose owner has ended."""
    try:
        names = os.listdir(base)
    except OSError:
        return
    for name in names:
        path = os.path.join(base, name)
        if LOCKED.fullmatch(name):
            _reap(path)
        elif (m := UNLOCKED.fullmatch(name)) and _unlocked_gone(path, int(m.group(1))):
            _clear(path)


def _make_locked(base):
    """A new dir in `base`, locked by this process: (path, fd)."""
    for _ in range(100):
        path = tempfile.mkdtemp(prefix=f"{PREFIX}{os.getpid()}.", dir=base)
        fd = _open_dir(path)
        if fd is not None:
            # Blocks while a sweep that took the new dir for a dead
            # process's holds the lock; that sweep has removed it then.
            fcntl.flock(fd, fcntl.LOCK_EX)
            try:
                st, fst = os.lstat(path), os.fstat(fd)
                if (st.st_dev, st.st_ino) == (fst.st_dev, fst.st_ino) and stat.S_ISDIR(st.st_mode):
                    return path, fd
            except OSError:
                pass
            os.close(fd)
    raise OSError(f"scratch: cannot keep a dir of its own in {base}")


def private_tmpdir():
    """Make (once) and return this process's own temp dir."""
    global _OWN
    if _OWN is not None and os.getpid() == _OWN[0]:
        return _OWN[1]
    base = tempfile.gettempdir()
    _sweep(base)
    own, fd = _make_locked(base)
    pid = os.getpid()
    _OWN = (pid, own, fd)
    os.environ["TMPDIR"] = own
    tempfile.tempdir = own

    def remove():
        # A forked child (multiprocessing) inherits the hook, and may
        # have made a dir of its own since: only the process that made
        # this dir removes it, while it still holds the lock.
        if os.getpid() == pid:
            _clear(own)

    atexit.register(remove)
    if threading.current_thread() is threading.main_thread():
        for sig in (signal.SIGTERM, signal.SIGHUP):
            if signal.getsignal(sig) is signal.SIG_DFL:
                signal.signal(sig, _stop)
    return own


# --- self-test -----------------------------------------------------------------

def _child(code, base):
    """A Python child with TMPDIR `base` that runs `code` after
    private_tmpdir(), then waits for the end of its stdin: (Popen, its
    dir)."""
    import subprocess
    src = ("import sys; sys.path.insert(0, %r); import scratch\n"
           "own = scratch.private_tmpdir(); print(own, flush=True)\n%s\n"
           "sys.stdin.read()\n") % (os.path.dirname(os.path.abspath(__file__)), code)
    p = subprocess.Popen([sys.executable, "-c", src], env={**os.environ, "TMPDIR": base},
                         stdin=subprocess.PIPE, stdout=subprocess.PIPE, text=True)
    return p, p.stdout.readline().strip()


def _end(p):
    p.stdin.close()
    p.wait()


def selftest():
    base = tempfile.mkdtemp(prefix="scratch_selftest_")
    kids = []
    try:
        # A live owner's dir stays even when its pid reads as gone (a
        # pid namespace, a failed stat of /proc/PID, a reused pid): the
        # sweep goes by the lock alone.
        p, live = _child("", base)
        kids.append(p)
        real = os.path.exists
        os.path.exists = lambda path: not str(path).startswith("/proc/") and real(path)
        try:
            _sweep(base)
        finally:
            os.path.exists = real
        assert os.path.isdir(live), "a live process's dir was swept"

        # A forked child that makes a dir of its own and exits normally
        # leaves its parent's dir alone.
        par_p, par = _child("import os\npid = os.fork()\nif pid == 0:\n"
                            "    scratch.private_tmpdir()\n    sys.exit(0)\n"
                            "os.waitpid(pid, 0)\nprint(os.path.isdir(own), flush=True)", base)
        kids.append(par_p)
        assert par_p.stdout.readline().strip() == "True", "a forked child removed its parent's dir"

        # A child's dir in its parent's dir outlives the parent's exit
        # while the child runs, and goes at the first sweep after it.
        in_p, inner = _child("", par)
        kids.append(in_p)
        assert os.path.dirname(inner) == par
        _end(par_p)
        assert os.path.isdir(inner), "a parent's exit removed its live child's dir"
        _sweep(base)
        assert os.path.isdir(inner), "a sweep removed a live child's dir below a dead one's"
        _end(in_p)
        _sweep(base)
        assert not os.path.exists(par), "a dead process's dir was kept"

        # The dir of a process killed outright goes at the next sweep.
        k_p, killed = _child("open(own + '/f', 'w').write('x')", base)
        kids.append(k_p)
        k_p.kill()
        k_p.wait()
        assert os.path.isdir(killed)
        _sweep(base)
        assert not os.path.exists(killed), "a killed process's dir was kept"

        # A sweep locks a new dir before its owner can (as if that had
        # died) and removes it: the owner waits for the lock, finds the
        # dir gone and makes another.
        made = []
        real_mkdtemp = tempfile.mkdtemp

        def racing(**kw):
            path = real_mkdtemp(**kw)
            if not made:
                fd = _open_dir(path)
                fcntl.flock(fd, fcntl.LOCK_EX)

                def sweep_it():
                    time.sleep(0.2)
                    _clear(path)
                    os.close(fd)
                t = threading.Thread(target=sweep_it)
                t.start()
                made.append((path, t))
            return path
        tempfile.mkdtemp = racing
        try:
            got, fd = _make_locked(base)
        finally:
            tempfile.mkdtemp = real_mkdtemp
        made[0][1].join()
        assert got != made[0][0] and os.path.isdir(got) and not os.path.exists(made[0][0])
        os.close(fd)

        # The older unlocked dirs: kept while the pid lives, or for a day.
        old = os.path.join(base, f"{PREFIX}{os.getpid()}-abcdefgh")
        os.mkdir(old)
        os.utime(old, (0, 0))
        young = os.path.join(base, f"{PREFIX}{k_p.pid}-abcdefgh")
        os.mkdir(young)
        _sweep(base)
        assert os.path.isdir(old), "an unlocked dir of a live pid was removed"
        assert os.path.isdir(young), "an unlocked dir younger than a day was removed"
        os.utime(young, (0, 0))
        _sweep(base)
        assert not os.path.exists(young), "an old unlocked dir of a dead pid was kept"

        _end(p)
        _sweep(base)
        assert not os.path.exists(live)
        print("scratch: self-test passed")
    finally:
        for k in kids:
            if k.poll() is None:
                k.kill()
                k.wait()
        shutil.rmtree(base, ignore_errors=True)


if __name__ == "__main__":
    if sys.argv[1:] != ["--selftest"]:
        sys.exit("usage: scratch.py --selftest")
    selftest()
