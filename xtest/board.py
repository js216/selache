#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# board.py --- run boot streams on the board, sharing it with other clients
# Copyright (c) 2026 Jakob Kastelic
"""usage: board.py [-w MS] LDR...

Runs each NAME.0xEXPECT.ldr on the board and prints `NAME status=... got=...
exp=... cyc=... us=... ms=...` per stream, in order; exit status 1 when any
did not PASS.  -w MS caps each run at MS milliseconds (with no retry), in
place of the server's own limit.  Any number of clients may run at once:
each queues at most two jobs in the board's spool under names of its own
and collects only its own results, so the board is shared first come,
first served.  $BOARD (required: the host serving the spool), $SPOOL
(default /tmp/fuzz) and $BOARD_PW (default root) select the board.

The spool is selache's interface to a board; whatever serves it is kept
with the board, not here.  The host is reached over ssh as root.  Under
$SPOOL a client drops each job, written under a dot name and renamed when
complete, into in/, or into first/ for jobs served before all of in/; a
job is a boot stream named NAME.0xEXPECT.ldr, or NAME.wMS.0xEXPECT.ldr for
a run capped at MS milliseconds.  The server boots each, in order, and
writes out/<job name> holding one line, `NAME status=VERDICT got=0xV
exp=0xE cyc=TICKS us=US ms=MS` and maybe ` why=...`, then a line
`--- sel-board-output ---` and the bytes the DSP sent; VERDICT is PASS,
MISMATCH (got is not EXPECT), FAULT, GARBLED (output but no result line),
NOBOOT or TIMEOUT.  A job it cannot take goes to failed/.
"""
import collections
import os
import re
import socket
import subprocess
import sys
from pathlib import Path

BOARD = os.environ.get("BOARD", "")
SPOOL = os.environ.get("SPOOL", "/tmp/fuzz")
DEPTH = 2
# Outlasts the server's own two tries (120 s, then 240 s) at 0.1 s a poll,
# counted from when the spool takes the job.
POLLS = 4000
# How long a job may wait in the queue before it is given up as lost: six
# hours at 0.1 s a poll, for a spool that has stopped.
QUEUE_POLLS = 216000
# Separates a job's result line from what the DSP sent.
MARK = "--- sel-board-output ---"


class Board:
    def __init__(self, host=BOARD, spool=SPOOL, first=False):
        """`first`: this client's jobs go ahead of those of the clients
        without it (the server takes first/ before in/)."""
        if not host:
            raise SystemExit("board.py: no board: set BOARD to the host serving the spool")
        self.host, self.spool = host, spool
        self.queue = f"{spool}/first" if first else f"{spool}/in"
        self.id = re.sub(r"[^A-Za-z0-9-]", "-", f"{socket.gethostname()}-{os.getpid()}")
        self.seq = 0
        self.unshipped = {}
        self.text = ""
        self.ctl = f"/tmp/.sel-board-{os.getpid()}"
        self.env = dict(os.environ, SSHPASS=os.environ.get("BOARD_PW", "root"))

    def ssh(self, cmd, stdin=None):
        return self.ssh_run(cmd, stdin).stdout.strip()

    def ssh_run(self, cmd, stdin=None):
        opts = ["-o", "StrictHostKeyChecking=no", "-o", "UserKnownHostsFile=/dev/null",
                "-o", "LogLevel=ERROR", "-o", "ConnectTimeout=10", "-o", "ServerAliveInterval=30",
                "-o", "ControlMaster=auto",
                "-o", f"ControlPath={self.ctl}", "-o", "ControlPersist=120"]
        return subprocess.run(["sshpass", "-e", "ssh", *opts, f"root@{self.host}", cmd],
                              stdin=stdin, capture_output=True, text=True, errors="replace", env=self.env)

    def serving(self):
        return self.ssh(f"test -d {self.queue} && echo yes") == "yes"

    def ship(self, ldr, wait_ms=None):
        """Queue one boot stream; returns the job name its result comes back
        under.  `wait_ms` caps how long it may run on the board (with no slow
        retry); without it the server's own waits apply."""
        self.seq += 1
        base = Path(ldr).name
        if wait_ms:
            base = re.sub(r"(\.0x[0-9a-fA-F]+\.ldr)$", rf".w{int(wait_ms)}\1", base)
        job = f"{self.id}-{self.seq}.{base}"
        with open(ldr, "rb") as f:
            p = self.ssh_run(f"cat > {self.queue}/.{job} && mv {self.queue}/.{job} {self.queue}/{job}", f)
        name = re.sub(r"\.0x[0-9a-fA-F]+\.ldr$", "", job)
        if p.returncode != 0:
            self.unshipped[name] = f"ssh exit {p.returncode}: {p.stderr.strip() or 'no message'}"
        return name

    def wait(self, job):
        """The job's result line, or '' if the board never answered; what the
        DSP sent meanwhile is left in self.text."""
        if job in self.unshipped:
            self.text = f"board: the stream never reached the board ({self.unshipped.pop(job)})\n"
            return ""
        out = f"{self.spool}/out/{job}"
        queued = f"{self.queue}/{job}.0x*.ldr"
        # The answer's wait counts only once the spool has taken the job
        # (its .run marker); a job still queued waits up to QUEUE_POLLS.
        cmd = (f"n=0; q=0; while [ ! -f {out}.res ]; do "
               f"if [ -f {out}.run ]; then n=$((n+1)); [ $n -ge {POLLS} ] && break; "
               f"elif ls {queued} > /dev/null 2>&1; then q=$((q+1)); [ $q -ge {QUEUE_POLLS} ] && break; "
               f"else n=$((n+1)); [ $n -ge {POLLS} ] && break; fi; sleep 0.1; done; "
               f"cat {out}.res 2>/dev/null; echo {MARK}; cat {out}.txt 2>/dev/null; rm -f {out}.res {out}.txt")
        reply = self.ssh(cmd)
        if not reply.split(MARK)[0].strip():
            # A dropped shared connection reads as silence; a fresh one finds
            # the result if the board wrote it.
            self.close_connection()
            reply = self.ssh(cmd)
        res, _, self.text = reply.partition(MARK + "\n")
        res = res.split(MARK)[0].strip()
        if not res:
            # Where the job stands on the board, for telling a stream the
            # board never took from one it ran and lost.
            seen = self.ssh(f"cd {self.spool} && ls -a {self.queue} out failed | grep -F '{job.split('.', 1)[0]}.' | tr '\\n' ' '")
            self.text = f"board: {seen.strip() or 'no trace of the job'}\n{self.text}"
        return res

    def close_connection(self):
        subprocess.run(["ssh", "-o", f"ControlPath={self.ctl}", "-O", "exit", f"root@{self.host}"],
                       capture_output=True)

    def close(self):
        """Withdraw whatever of this client's is still queued, and disconnect."""
        self.ssh(f"rm -f {self.queue}/{self.id}-* {self.queue}/.{self.id}-* {self.spool}/out/{self.id}-*")
        self.close_connection()

    def run(self, ldrs, wait_ms=None):
        """Yield (ldr, result line) for each boot stream, in order, keeping
        DEPTH queued so the board never waits on the next ship."""
        pending = collections.deque()
        it = iter(ldrs)
        more = True
        while True:
            while more and len(pending) < DEPTH:
                ldr = next(it, None)
                if ldr is None:
                    more = False
                else:
                    pending.append((ldr, self.ship(ldr, wait_ms)))
            if not pending:
                return
            ldr, job = pending.popleft()
            yield ldr, self.wait(job)


def main(argv):
    wait_ms = None
    if argv[:1] == ["-w"] and len(argv) > 1 and argv[1].isdigit():
        wait_ms, argv = int(argv[1]), argv[2:]
    if not argv or argv[0].startswith("-"):
        print(__doc__, file=sys.stderr)
        return 2
    board = Board()
    if not board.serving():
        print(f"board.py: no spool at {board.host}:{board.spool} -- start the board's spool server", file=sys.stderr)
        return 2
    bad = 0
    try:
        for ldr, res in board.run(argv, wait_ms):
            name = re.sub(r"\.0x[0-9a-fA-F]+\.ldr$", "", Path(ldr).name)
            print(f"{name} {res or 'status=NOANSWER'}", flush=True)
            bad += "status=PASS" not in res
    except KeyboardInterrupt:
        return 130
    finally:
        board.close()
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
