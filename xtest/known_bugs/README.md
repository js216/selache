# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## selsim: a loop of one L2 load at four passes, between runs

A loop holding an L2 load now ends as on the board at every EMUCLK
stamp for bodies of 1 to 5, the load at every place, 1 to 6 passes
(xtest/simcal_mb.py sets 38, 46, 48, 49).  One raw variant is not:
set 38 l2l_l1_first_u0_n4 (64 runs of reloading I2, five NOPs and the
loop) is 3 to 11 cycles slower on the board over the 64 runs, one
EMUCLK tick being 8; n1 and n2 are within a tick.  What the four-pass
exit leaves for the next run's load is not established.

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
repeats every 8 parcels of shift, not every 48-bit fetch unit.  Set 40
(EMUCLK stamps through code in L2): the code runs in bursts, a gap of
18 to 23 cycles, about an L2 read, before an instruction that reaches
into a 64-bit word at parcel 0x0, 0x8 or 0xC of a 16-parcel stretch and
none into 0x4.  So the cost is the L2 words fetched and how they come in,
not each instruction's length; the fetch's grouping is not established.
