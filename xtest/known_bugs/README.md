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

A loop of 2 to 4 instructions with a product in it runs one or two
cycles a run slower on the board than charged, whatever the passes
(xtest/simcal_mb.py sets 8, 10, 12, 25, 34, 35).  On one pass (set 34),
integer and float alike, only a product at place 0 used at place 1 does
it, in loops of 2 and 3, not 4 to 6.  Over several passes (set 35): a
chain of two products each used next costs one more in loops of 2 and 3,
a chain of three in a loop of 3 nothing; a float result made just before
the DO and used at place 0 costs two more in a loop of 2, one in 3 and
4, none in 5.  Shifting the loop by 0 to 3 NOPs changes nothing (set
25).  cctest_perf_group_cost, a helper whose loop of 4 uses at place 0
a product made before its DO, is one cycle a call slower on the board
for it.  The first-pass rule, which charges a wait by when it starts,
does not give these, and no rule tried fits them all: not established.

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

## selsim: PM-bus accesses next to a jump miss the conflict cache

selsim models the instruction-conflict cache (ConflictCache: 48-bit
fetch units, the one five instructions after the PM access): in line,
in hardware loops and in long jump loops it is within 3 % of the board
(xtest/simcal_mb.py sets 2, 27, 28, 29).  A jump loop of one to four PM
reads is not: on the board one or two reads a pass miss every pass,
four about 2.5 a pass, eight and more one a pass (set 28 cc_pm*_1 to
_8), where selsim, the cache warm, charges almost none: 4 to 9 % under.
With an EMUCLK stamp at the top of each pass the same loops miss nothing
(set 30), so it depends on what lies next to the jump.  Which fetch the
read puts off there, and so the rule, is not established.  The same
question sits under cctest_csmith_9a21e5c7 (-1.2 %): a loop of one
store through I8 nested in a 2-pass loop runs up to 3 cycles a run
slower on the board, while the same code elsewhere in the build is
within half a cycle (set 37, o1_*_dw1_nest against wk_b; only moving
the store from I4 to I8, onto the PM bus, makes it slow, wk_a_i8).
A store as the only instruction of a loop costs two cycles a run more
on the board whatever its bus or block when its DAG register was loaded
early (o1_*_dw0); selsim charges that only for a DM store to the
code's block or to L2.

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
Set 31 (64 instructions in a jump loop in L2, the loop's top shifted by
0 to 7 NOPs): a pass costs about 605 cycles for NOPs, 540 for 32-bit and
410 for 48-bit instructions, a few percent apart by shift, which selsim
matches; NOP and 48-bit pairs cost 450 to 596 by shift, 32-bit and NOP
pairs 611 to 619, where selsim charges 496 and 572.  The pairs' cost
repeats every 8 parcels of shift, not every 48-bit fetch unit.
