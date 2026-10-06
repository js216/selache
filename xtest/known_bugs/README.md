# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## selsim: a compute's wait in a short loop costs one cycle more a run

On the board a wait early in a hardware loop's first pass costs more than
the wait itself; selsim charges that (first_pass_extra, from
xtest/simcal_mb.py sets 8 to 12, measured 2026-10-05).  What it does not
charge yet: a wait for a compute's result (a product used by the next
instruction) costs one cycle more a run on the board than the rule gives
when the loop body is 4 instructions or fewer, or when it follows a DAG
wait in the same first pass.  Examples, all one cycle a run whatever the
passes: `R0 = R0 * R4 (SSI); R0 = R0 + R1; NOP` as a body (set 12
sh_mul_l3_u1), a product made last and used first in bodies of 3 and 4
(sh_mulwrap_l3, _l4, not _l2 or _l5), and `I4 = R3; R0 = R0 * R4 (SSI),
R1 = DM(I4, M5); R0 = R0 + R1` (set 7 dw_fused).  Which pipeline event
it is, and so the rule, is not established.

## selsim: over-charges that the first-pass charge uncovered

The first-pass charge is right on every loop of xtest/simcal_mb.py sets
7 to 15, the corpus loops it fires on among them, yet it moved 56 corpus
cases past their @sim_err (2026-10-06): they were already charged too
much elsewhere, and the two had cancelled.  cctest_csmith_8fbc59c1 is
charged about 7800 cycles too many with it, 3800 without.  Those budgets
were widened by 5 points once, at the user's word, never to be again.
Where the excess goes is not established.  The not-taken conditional
compute's wait (set 16, 2026-10-06) took 1548 cases nearer the board and
374 further, by up to 1.8 points, all within @sim_err: those too were
charged too much elsewhere.  cctest_iscntrl gains its 6 cycles in
iscntrl's own `COMP; IF LE R1 = PASS R5; R3 = R4 AND R1`, the shape set
16 measured.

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
ticks, 0.4 % apart.
