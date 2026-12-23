#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# evb.py --- run boot streams on the ADSP-21569 evaluation board over USB
# Copyright (c) 2026 Jakob Kastelic
"""usage: evb.py LDR...

Runs each NAME.0xEXPECT.ldr on the ADSP-21569 evaluation board (EV-21569-SOM
on the EV-SOMCRR-EZLITE carrier) and prints `NAME status=... got=... exp=...
cyc=... us=... ms=...` per stream, in order, the lines board.py prints for
the other board; exit status 1 when any did not PASS.

The board is driven from this computer over its two USB bridges:

- the carrier's FT4222H (FTDI's ft4222 Python package): its I2C master
  writes the ADP5587 port expander at 0x30, whose DS8 LED line is wired to
  the carrier's reset button, so pulsing that line resets the DSP;
- the FT4222's SPI master boots the stream into SPI2 (rotary boot switch on 2,
  "External SPI2 host", and S5 on 2-3, the FT4222 as master), or with
  $EVB_BOOT=uart the SOM's serial port does (rotary switch on 3, "External
  UART0 host"), autobauding the boot ROM first;
- the SOM's FT232R, a serial port wired to the DSP's UART0, which carries the
  harness's answer back.

A reset through the expander costs the SOM's reset supervisor's 140 ms or
more, so it is done only when needed: a harness built with BOARD_SELF_RESET
(run.py --evb) resets the chip itself after its result line, and the next
stream then goes straight to the waiting boot ROM, about 0.1 s a case.  The
first case, one after a trap or a hang, and a stream that so gets no answer
reset the board first.

$EVB_UART (default /dev/ttyUSB0) names the serial port, $EVB_FT4222 (default
"FT4222 A") the FT4222's I2C interface, $EVB_BOOT_BAUD (default 460800) the
rate the boot ROM is autobauded at and the stream sent at (at 921600 the
stream arrives damaged now and then), $EVB_APP_BAUD (default the same) the
rate the harness answers at, which its BOARD_BAUD_DIV sets (197 for 460800
at the boot ROM's SCLK0 of about 90.6 MHz),
$EVB_WAIT_MS (default 2000) how long a case may take to answer unless its
client says otherwise, $EVB_HANG_MS (default 15000) how much longer than
that a board read may take before it counts as hung.

Every call into the two bridges (the FT4222's library, the serial port) runs
in a worker process of this script's own, which a client kills when a read
outlasts its limit: a USB call that never returns then ends the case as a
TIMEOUT with why=hung_..., the board lock goes free, and the next case
starts a fresh worker and resets the board.  Clients take turns on the board through a lock file,
$EVB_LOCK (default /tmp/sel-evb.lock).  A client made with first=True (run.py
corpus) goes ahead of the others, as the board's spool serves first/ before in/:
while it waits for the board or runs on it, it holds $EVB_LOCK.first shared,
and a client without it lets go of the board again until no such client
does.
"""
import concurrent.futures as cf
import ctypes
import fcntl
import importlib.util
import os
import pickle
import re
import select
import signal
import struct
import subprocess
import sys
import threading
import time
from pathlib import Path

UART = os.environ.get("EVB_UART", "/dev/ttyUSB0")
FT4222 = os.environ.get("EVB_FT4222", "FT4222 A").encode()
FT4222_ID = 0x0403601C
BOOT = os.environ.get("EVB_BOOT", "spi")
BOOT_BAUD = int(os.environ.get("EVB_BOOT_BAUD", "460800"))
# The SPI clock: the FT4222's 80 MHz system clock divided by this.
SPI_DIV = int(os.environ.get("EVB_SPI_DIV", "8"))
# The reset pulse: at 10 ms or less the DSP comes back without booting.
RESET_S = float(os.environ.get("EVB_RESET_MS", "250")) / 1000
# The rate the harness programs UART0 to (uart_init with BOARD_BAUD_DIV).
APP_BAUD = int(os.environ.get("EVB_APP_BAUD", str(BOOT_BAUD)))
# A case's limit unless its client gives one: run.py gives a case selsim
# knows to be long more.
WAIT_MS = int(os.environ.get("EVB_WAIT_MS", "2000"))
# How much longer than its case's limit a board read may take (resets, the
# FT4222 opened three times, the stream sent, a trap's report) before it is
# taken to hang and its worker killed.
HANG_S = float(os.environ.get("EVB_HANG_MS", "15000")) / 1000
# The same for one look for the bridges in serving().
PROBE_S = 5.0
LOCK = os.environ.get("EVB_LOCK", "/tmp/sel-evb.lock")
# Present when the last case ended in a result line and so (built with
# BOARD_SELF_RESET) reset the chip itself.
READY = LOCK + ".ready"
# How long the boot ROM takes after the harness's own reset before it can
# take a stream.
SELF_RESET_S = float(os.environ.get("EVB_SELF_RESET_MS", "5")) / 1000
# A boot that has not printed "start" this long after the stream failed.
START_S = float(os.environ.get("EVB_START_MS", "2000")) / 1000
BOOT_TRIES = int(os.environ.get("EVB_BOOT_TRIES", "3"))
# SCLK0 as the boot ROM leaves it: the CGU's reset values (CGU_CTL 0x3C00,
# CGU_DIV 0x0A034482, read on the chip), 25 MHz x 60 / 16.
TICKS_PER_MS = int(os.environ.get("EVB_TICKS_PER_MS", "93750"))
DEPTH = 2

EXPANDER = 0x30
# The carrier's working test bench does this, in this order, and so does
# this: the reset is a pulse of DS8 (bit 7 of register 0x18), which the
# board has wired to its reset button, in an I2C session of its own; then,
# in another, the expander's set-up again, since the reset line resets the
# expander too, ending with USB_QSPI_EN* (bit 2) low to close the bus
# switch between the FT4222 and SPI2.
PULSE = ((0x18, 0b0001_1011),), ((0x18, 0b1001_1111),)
SETUP = ((0x1D, 0x00), (0x1E, 0x00), (0x1F, 0x00), (0x18, 0b1001_1111), (0x19, 0b0000_0011),
         (0x24, 0xFF), (0x25, 0xFF), (0x18, 0b1001_1011))
ACK_MAGIC = 0xBF
GOT = re.compile(rb"got ([0-9a-fA-F]{1,8}) ticks ([0-9a-fA-F]{1,16})")
GOT_ANY = re.compile(rb"(?:^|\n)got ")
# The harness's whole result line: nothing follows it.
GOT_LINE = re.compile(rb"got [0-9a-fA-F]{1,8} ticks [0-9a-fA-F]{1,16}\r?\n")
TRAP = re.compile(rb"(?:^|\n)((?:trap|fault) [^\r\n]*)")


def ldr_bytes(path):
    """The bytes of an ASCII boot stream (selload -f ascii -Width 8): one
    hexadecimal byte a line."""
    out = bytearray()
    for line in Path(path).read_text().split():
        out.append(int(line, 16))
    return bytes(out)


class Evb:
    """Runs boot streams on the board one at a time, in a worker thread, so
    a client can queue the next while one runs; the same calls as
    board.Board."""

    def __init__(self, first=False):
        self.host = "evb"
        self.first = first
        self.text = ""
        self.pool = cf.ThreadPoolExecutor(max_workers=1)
        self.jobs = {}
        self.seq = 0

    def serving(self):
        """Whether both bridges are there.  The FT4222 is known by its USB
        id: another client holding it open hides its description."""
        if not os.path.exists(UART):
            return False
        if importlib.util.find_spec("ft4222") is None:
            return False
        for _ in range(10):
            try:
                if WORKER.call(PROBE_S, "ft4222_present"):
                    return True
            except Hung:
                pass
            except Exception:
                pass
            time.sleep(0.5)
        return False

    def ship(self, ldr, wait_ms=None):
        """Queue one stream; `wait_ms` caps how long it may run once it has
        started (default WAIT_MS)."""
        self.seq += 1
        name = re.sub(r"\.0x[0-9a-fA-F]+\.ldr$", "", Path(ldr).name)
        job = f"{self.seq}.{name}"
        self.jobs[job] = self.pool.submit(run_one, ldr, self.first, wait_ms)
        return job

    def wait(self, job):
        res, self.text = self.jobs.pop(job).result()
        return res

    def close(self):
        for f in self.jobs.values():
            f.cancel()
        self.pool.shutdown(wait=True, cancel_futures=True)
        WORKER.close()

    def run(self, ldrs):
        pending = []
        it = iter(ldrs)
        more = True
        while True:
            while more and len(pending) < DEPTH:
                ldr = next(it, None)
                if ldr is None:
                    more = False
                else:
                    pending.append((ldr, self.ship(ldr)))
            if not pending:
                return
            ldr, job = pending.pop(0)
            yield ldr, self.wait(job)


class Hung(Exception):
    """A call into the bridges that outlasted its limit; its worker is
    killed."""


class Worker:
    """A process of this script's own (evb.py --worker) that makes every
    call into the FT4222's library and the serial port.  A call that hangs
    in USB or the tty cannot be ended from Python in the same process: a
    worker can be killed, and its handles go with it.  Started on first
    use, again after a kill."""

    def __init__(self):
        self.proc = None
        self.mutex = threading.Lock()

    def call(self, limit, fn, *args):
        """fn(*args) in the worker, or Hung after `limit` seconds."""
        with self.mutex:
            if self.proc is None or self.proc.poll() is not None:
                cmd = [sys.executable, os.path.abspath(__file__), "--worker", str(os.getpid())]
                self.proc = subprocess.Popen(cmd, stdin=subprocess.PIPE, stdout=subprocess.PIPE)
            end = time.monotonic() + limit
            try:
                req = pickle.dumps((fn, args))
                self.proc.stdin.write(struct.pack("<I", len(req)) + req)
                self.proc.stdin.flush()
                ok, val = pickle.loads(self._read(4, end, True))
            except (Hung, OSError, EOFError, pickle.UnpicklingError, struct.error) as e:
                self._kill()
                if isinstance(e, Hung):
                    raise
                raise RuntimeError(f"evb.py: the bridge worker died ({e!r})") from e
            if not ok:
                raise RuntimeError(f"evb.py: worker: {val}")
            return val

    def _read(self, n, end, header=False):
        """`n` bytes of the worker's answer (or, with `header`, the length
        the 4 bytes read give) by `end`."""
        if header:
            n = struct.unpack("<I", self._read(n, end))[0]
        fd = self.proc.stdout.fileno()
        buf = bytearray()
        while len(buf) < n:
            left = end - time.monotonic()
            if left <= 0 or not select.select([fd], [], [], left)[0]:
                raise Hung()
            b = os.read(fd, n - len(buf))
            if not b:
                raise EOFError("the worker exited")
            buf += b
        return bytes(buf)

    def _kill(self):
        proc, self.proc = self.proc, None
        try:
            proc.kill()
            proc.wait(timeout=5)
        except (OSError, subprocess.TimeoutExpired):
            # Stuck in the kernel: let it go; it holds no lock of ours.
            pass
        for f in (proc.stdin, proc.stdout):
            try:
                f.close()
            except OSError:
                pass

    def close(self):
        with self.mutex:
            if self.proc is not None:
                proc, self.proc = self.proc, None
                try:
                    proc.stdin.close()
                    proc.wait(timeout=2)
                except (OSError, subprocess.TimeoutExpired):
                    proc.kill()
                    proc.wait()
                proc.stdout.close()


WORKER = Worker()


def ft4222_present():
    """Whether the FT4222 is on the USB bus, known by its id."""
    import ft4222
    n = ft4222.createDeviceInfoList()
    return any(ft4222.getDeviceInfoDetail(i, False)["id"] == FT4222_ID for i in range(n))


# What a worker may be asked to do.
CALLS = {"ft4222_present": ft4222_present}


def worker_main(parent):
    """evb.py --worker PID: run the calls a client sends on stdin, each a
    length and a pickled (name, args), and answer on stdout with a length
    and a pickled (ok, value), until stdin ends."""
    signal.signal(signal.SIGINT, signal.SIG_IGN)
    # Killed with its client, so that no orphan keeps the bridges.
    ctypes.CDLL(None, use_errno=True).prctl(1, signal.SIGKILL)  # PR_SET_PDEATHSIG
    if os.getppid() != parent:
        return 0
    rx = os.fdopen(os.dup(0), "rb")
    tx = os.fdopen(os.dup(1), "wb")
    # Nothing else may write into the answers.
    os.dup2(2, 1)
    sys.stdout = sys.stderr
    while True:
        head = rx.read(4)
        if len(head) < 4:
            return 0
        fn, args = pickle.loads(rx.read(struct.unpack("<I", head)[0]))
        try:
            ans = (True, CALLS[fn](*args))
        except Exception as e:
            ans = (False, f"{type(e).__name__}: {e}")
        out = pickle.dumps(ans)
        tx.write(struct.pack("<I", len(out)) + out)
        tx.flush()


def open_ft4222():
    """The FT4222's I2C/SPI interface.  Opening it fails now and then for a
    moment just after another client (or this one) let it go; retry for
    two seconds before giving up."""
    import ft4222
    for k in range(20):
        try:
            return ft4222.openByDescription(FT4222)
        except ft4222.FT2XXDeviceError:
            if k == 19:
                raise
            time.sleep(0.1)


def expander(*steps):
    """One I2C session writing the expander: each step a run of register
    writes, RESET_S apart."""
    import ft4222
    dev = open_ft4222()
    try:
        dev.i2cMaster_Init(100)
        for k, regs in enumerate(steps):
            if k:
                time.sleep(RESET_S)
            for r, v in regs:
                dev.i2cMaster_WriteEx(EXPANDER, ft4222.I2CMaster.Flag.START_AND_STOP, bytes([r, v]))
    finally:
        dev.close()


def reset():
    """Pulse the DSP's reset, then set the expander up again with the
    FT4222's QSPI path enabled."""
    expander(*PULSE)
    expander(SETUP)


def spi_boot(stream):
    """Send the stream to the boot ROM as its SPI2 host: a 0x03 first (the
    ROM's single-bit mode), padded to whole 1 KiB transfers."""
    import ft4222
    buf = bytes([0x03]) + stream
    buf += bytes(-len(buf) % 1024)
    divs = {2: "DIV_2", 4: "DIV_4", 8: "DIV_8", 16: "DIV_16", 32: "DIV_32", 64: "DIV_64"}
    dev = open_ft4222()
    try:
        dev.setClock(ft4222.SysClock.CLK_80)
        dev.spiMaster_Init(ft4222.SPIMaster.Mode.SINGLE, getattr(ft4222.SPIMaster.Clock, divs[SPI_DIV]),
                           ft4222.SPI.Cpol.IDLE_LOW, ft4222.SPI.Cpha.CLK_TRAILING,
                           ft4222.SPIMaster.SlaveSelect.SS0)
        for i in range(0, len(buf), 1024):
            dev.spiMaster_SingleWrite(buf[i:i + 1024], i + 1024 >= len(buf))
    finally:
        dev.close()


def autobaud(ser, tries=50):
    """Offer '@' until the boot ROM answers with its four-byte acknowledge."""
    ser.reset_input_buffer()
    for _ in range(tries):
        ser.write(b"@")
        end = time.monotonic() + 0.1
        while time.monotonic() < end:
            b = ser.read(1)
            if b and b[0] == ACK_MAGIC:
                rest = ser.read(3)
                return len(rest) == 3
    return False


def take_board(first):
    """The board's lock, open and held, and the priority lock held shared by
    a first client; the caller closes both."""
    prio = open(LOCK + ".first", "a")
    if first:
        fcntl.flock(prio, fcntl.LOCK_SH)
    lock = open(LOCK, "a")
    while True:
        fcntl.flock(lock, fcntl.LOCK_EX)
        if first:
            return lock, prio
        try:
            # No first client waiting or running: the board is this one's.
            fcntl.flock(prio, fcntl.LOCK_EX | fcntl.LOCK_NB)
            fcntl.flock(prio, fcntl.LOCK_UN)
            return lock, prio
        except BlockingIOError:
            fcntl.flock(lock, fcntl.LOCK_UN)
            time.sleep(0.5)


def boot_and_read(stream, hard_reset, t0, wait_ms=WAIT_MS):
    """Boot the stream, with the board reset first when `hard_reset`, and
    what the DSP prints up to its result line or a trap's report; None
    when a UART boot gets no autobaud answer."""
    import serial
    out = bytearray()
    if hard_reset:
        reset()
    else:
        # The boot ROM after the harness's own system reset: preboot.
        time.sleep(SELF_RESET_S)
    # Opened after the reset, DTR and RTS let go, as the bench does.
    ser = serial.Serial(UART, BOOT_BAUD if BOOT == "uart" else APP_BAUD, timeout=0.05,
                        dsrdtr=False, rtscts=False, xonxoff=False)
    ser.dtr = False
    ser.rts = False
    try:
        if BOOT == "uart":
            if not autobaud(ser):
                return None
            ser.write(stream)
            ser.flush()
            if APP_BAUD != BOOT_BAUD:
                ser.baudrate = APP_BAUD
        else:
            ser.reset_input_buffer()
            spi_boot(stream)
        booted = time.monotonic()
        end = booted + wait_ms / 1000
        while time.monotonic() < end:
            out += ser.read(4096)
            # The harness prints "start" before any of the case runs: without
            # it the boot failed, which no longer wait can mend.
            if b"start" not in out and time.monotonic() - booted > START_S:
                break
            if GOT_LINE.search(out):
                break
            if TRAP.search(out):
                # The rest of a trap's report.
                stop = time.monotonic() + 0.3
                while time.monotonic() < stop:
                    out += ser.read(4096)
                break
    finally:
        ser.close()
    return bytes(out)


CALLS["boot_and_read"] = boot_and_read


def run_one(ldr, first=False, wait_ms=None):
    """(result line, what the DSP printed) for one boot stream."""
    name = Path(ldr).name
    m = re.search(r"\.(0x[0-9a-fA-F]+)\.ldr$", name)
    exp = int(m.group(1), 16) if m else None
    t0 = time.monotonic()
    lock, prio = take_board(first)
    with lock, prio:
        try:
            stream = ldr_bytes(ldr)
            # A harness built with BOARD_SELF_RESET resets the chip after its
            # result line, and the boot ROM then waits for the next stream:
            # READY says the last case ended so.  Otherwise, or if the stream
            # sent without a reset gets no answer, reset the board.
            waiting = os.path.exists(READY)
            if waiting:
                os.unlink(READY)
            # A boot that never says "start" is retried at once, from a board
            # reset, up to BOOT_TRIES times in all.
            boots = 0
            hung = None
            limit = max(wait_ms or WAIT_MS, START_S * 1000) / 1000 + HANG_S
            for hard in [not waiting] + [True] * (BOOT_TRIES - 1):
                boots += 1
                t0 = time.monotonic()
                try:
                    out = WORKER.call(limit, "boot_and_read", stream, hard, t0, wait_ms or WAIT_MS)
                except Hung:
                    # Killed with the board in an unknown state: no READY,
                    # so the next case resets it.
                    hung, out = limit, b""
                    break
                if out is None or b"start" in out:
                    break
            if out is not None and GOT_LINE.search(out):
                Path(READY).touch()
        finally:
            fcntl.flock(lock, fcntl.LOCK_UN)
    if hung is not None:
        return (result("TIMEOUT", exp, None, None, t0) + f" why=hung_{hung:g}s",
                f"evb: the board read hung; its worker was killed after {hung:g} s\n")
    if out is None:
        return result("NOBOOT", exp, None, None, t0), "evb: no autobaud acknowledge\n"
    retried = f" boots={boots}" if boots > 1 else ""
    if b"start" not in out:
        return result("NOBOOT", exp, None, None, t0) + retried, f"evb: no start line in {boots} boots\n"
    # What the program printed stays byte for byte, NULs too, for the
    # client's @expect_out check; the answer is read with them removed.
    printed = out
    text = printed.replace(b"\0", b"").replace(b"\r", b"")
    g = GOT.search(text)
    trap = TRAP.search(text)
    if g:
        got, ticks = int(g.group(1), 16), int(g.group(2), 16)
        verdict = "PASS" if got == exp else "MISMATCH"
    elif trap:
        got, ticks, verdict = None, None, "FAULT"
    elif GOT_ANY.search(text):
        got, ticks, verdict = None, None, "GARBLED"
    else:
        # It started (or it would be NOBOOT) and ran past its time.
        got, ticks, verdict = None, None, "TIMEOUT"
    res = result(verdict, exp, got, ticks, t0) + retried
    if trap and verdict == "FAULT":
        res += f" why={trap.group(1).decode(errors='replace')}"
    return res, printed.decode(errors="replace")


def result(verdict, exp, got, ticks, t0):
    cyc = ticks or 0
    return (f"status={verdict} got={got if got is not None else 0:#x} "
            f"exp={exp:#x} cyc={cyc} us={cyc * 1000 // TICKS_PER_MS} "
            f"ms={int((time.monotonic() - t0) * 1000)}")


def main(argv):
    if len(argv) == 2 and argv[0] == "--worker":
        return worker_main(int(argv[1]))
    if not argv or argv[0].startswith("-"):
        print(__doc__, file=sys.stderr)
        return 2
    evb = Evb()
    if not evb.serving():
        print(f"evb.py: no board: {UART} or the FT4222 ({FT4222.decode()}) is missing", file=sys.stderr)
        return 2
    bad = 0
    try:
        for ldr, res in evb.run(argv):
            name = re.sub(r"\.0x[0-9a-fA-F]+\.ldr$", "", Path(ldr).name)
            print(f"{name} {res}", flush=True)
            bad += "status=PASS" not in res
    except KeyboardInterrupt:
        return 130
    finally:
        evb.close()
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
