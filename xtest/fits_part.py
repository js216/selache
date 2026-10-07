#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fits_part.py --- tell "too big for the part" from "placed badly"
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fits_part.py <build-log> [link.ldf]
#
# exit 0  the program cannot fit this part at all -- not a compiler fault
# exit 1  anything else, including an overflow that better placement would
#         have avoided
#
# seld reports an overflow as
#
#     layout overflow: section `S` requires N units in segment `M` but
#     only K remain
#
# which on its own does not say whose fault it is.  If N exceeds the whole
# span of M, no placement could have worked and the case is simply larger
# than the hardware -- cc21k refuses the same programs.  If N fits in M and
# the run still ran out, the budget that decided what else went there is
# wrong, and that is a compiler bug worth stopping a fuzz run for: a
# 244-byte block0 overflow was exactly that.

import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent

# The segment code and data spill into, with no further fallback.
LAST_RESORT = "mem_l2"
OVERFLOW = re.compile(
    r"layout overflow: section [`']?(\w+)[`']? requires (\d+) units in "
    r"segment [`']?(\w+)[`']? but only (\d+) units remain")
SEGMENT = re.compile(
    r"^\s*(\w+)\s*\{\s*TYPE\([^)]*\)\s*START\(0x([0-9A-Fa-f]+)\)\s*"
    r"END\(0x([0-9A-Fa-f]+)\)", re.M)


def segment_spans(ldf):
    return {name: int(end, 16) - int(start, 16) + 1
            for name, start, end in SEGMENT.findall(Path(ldf).read_text())}


def too_big(log, ldf=HERE / ".." / "libsel" / "link.ldf"):
    """Why the build whose output is `log` cannot fit the part, or None when
    it is not that -- including an overflow better placement would avoid."""
    m = None
    for m in OVERFLOW.finditer(log):
        pass                      # the last overflow is the one that stopped it
    if m is None:
        return None
    section, need, segment = m.group(1), int(m.group(2)), m.group(3)
    span = segment_spans(ldf).get(segment)
    if span is None:
        print(f"fits_part: no segment {segment} in {ldf}", file=sys.stderr)
        return None
    # `mem_l2` is where everything spills when the L1 blocks are full, and
    # nothing spills out of it -- so an overflow there means the program has
    # exhausted the part, whatever the nominal span says.  cc21k refuses the
    # same programs.  Every other segment has somewhere further to go, so an
    # overflow in one is the placer failing to use it.
    if segment == LAST_RESORT:
        return (f"{section} overflowed {segment}, which is the last resort: "
                f"needs {need} units with {span} in the segment")
    if need > span:
        return (f"{section} needs {need} units; {segment} is only {span} -- "
                f"no placement fits this program on the part")
    print(f"{section} needs {need} units and {segment} holds {span}: it "
          f"would fit if less had been placed there", file=sys.stderr)
    return None


def main():
    log = Path(sys.argv[1]).read_text(errors="replace")
    why = too_big(log, *sys.argv[2:3])
    if why is None:
        return 1
    print(why)
    return 0


if __name__ == "__main__":
    sys.exit(main())
