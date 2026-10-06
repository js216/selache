# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## selsim: a product in a loop of 2 to 4 costs one cycle more a run

A loop of 2 to 4 instructions with an integer product in it runs one
cycle a run slower on the board than charged, whatever the passes, in
some shapes and not others (xtest/simcal_mb.py sets 8, 10, 12 and 25):
`R0 = R0 * R4 (SSI); R0 = R0 + R1` as a body of 2 or 3 (with a NOP) and a
product made last and used first in bodies of 3 and 4 do; the same use in
a body of 4, a product in the middle of 3, a NOP between product and use,
and an ALU result in its place do not.  Shifting the loop by 0 to 3 NOPs
changes nothing (set 25), so it is not where the code falls.  Which
pipeline event it is, and so the rule, is not established.

## selsim: over-charges the first-pass rule leaves

The first pass of a hardware loop is charged by when its waits start,
the extra paid at the loop's exit, a store to the code's block last in
the body settled there too (FirstPass, LoopExit; xtest/simcal_mb.py sets
16 to 27, 2026-10-06, every loop of them within the timer's grain but
set 25's).  Against the board's cycles of the 2026-10-06 sweep it took
856 corpus cases nearer the board and 304 further past the timer's
grain, all within @sim_err: those were charged too much elsewhere, and
the two had cancelled.  The largest, cctest_csmith_3eee406e, is charged
5 cycles too many on each of 65536 runs of a path through func_7 (3
without the one-instruction loop's charge, 4 before the first-pass
rule); func_7's loop of one store, measured alone, is right (set 27
of_fp).  Where the excess goes is not established; the lap probes that
would find it restore ASTAT, which perturbs the branches after them, so
the next step is a probe that keeps the flags (a trace written through a
saved DAG register).  Also open from the same sets: a loop of one load
from L2 costs about 6 cycles a run more on the board (set 27 oj_ld), and
a loop of one store to L2 runs a cycle a run faster from 3 passes, two
from 5 (of_b1).  Set 14 wk_csmith_store is not a measurement: its body
writes through I4 = 0x40CC74BF, outside the L1 blocks.

## selsim: PM-bus data accesses and the conflict cache

selsim charges a PM-bus data access only as a block conflict; the board
also pays for the bus, through the instruction-conflict cache
(Programming Reference, Instruction-Conflict Cache Control: 32 entries,
2-way by the address's low 4 bits, holding the instruction whose fetch
the access postponed).  64 PM reads in line from block 1 cost about half
a cycle each on the board and nothing in selsim, from block 0 half a
cycle against selsim's one (set 2 c0_j_pm_rd_b1, _b0, measured again
2026-10-06); a loop of one PM store to block 0 pays its conflict once a
run, not once a pass (set 27 on_pm_b0_n3).  Dual moves cost one cycle
more than charged (set 2 c0_j_dual_b1_b2, _b1_b1).  Set 28 (N PM reads
in line, 16 passes of a jump loop): with the cache disabled each read
costs a cycle; enabled, one or two reads a pass cost a cycle each, four
about 0.6, 8 to 48 about one miss a pass, 64 half a cycle each; block 0
and block 1 alike, so it is the bus, not the block.  In straight code on
a second call every read is free (set 29).  Which fetch a read puts off
near the loop's jump, and so the rule, is not established.

## selsim: code fetched from L2, the order of 16- and 48-bit instructions

selsim charges each instruction fetched from L2 by its length (the L1
instruction cache is off; L2_FETCH_16THS and L2_REFILL, fitted to
xtest/simcal_mb.py sets 1 to 3).  That brought cctest_csmith_793f6e63
from 37 % to under 1 % and cctest_fnptr_from_l2 from 49 % to 12 %.  What
is left goes with how the lengths alternate: 16-bit NOPs and 48-bit
instructions in pairs run 12 % faster on the board than charged when the
48-bit ones start an 8-byte word (set 2 cl2_j_nop_imm48), 9 % slower when
they start 6 bytes in (set 3 cl2_j_imm48_nop).  An extra charge for a
48-bit instruction that crosses an 8-byte boundary fits the data worse,
so the rule is not established.  On the board the same assembly shifted
by 1, 2 or 4 NOPs ran cctest_csmith_793f6e63 in 875207, 872708 and 876137
ticks, 0.4 % apart.  Measured again 2026-10-06 the same variant
ran 17976 cycles where its 2026-09-27 log has 13416 (set 2
cl2_j_nop_imm48): the cost moves with where the build puts the code.
