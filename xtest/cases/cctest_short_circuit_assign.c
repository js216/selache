// SPDX-License-Identifier: GPL-3.0
// cctest_short_circuit_assign.c --- cctest case short_circuit_assign
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x10c */
/* @exp_ticks 0xf */
/* @sim_err 4.59 */

/* `a || (b = -22)` lowers both operands in sequence with a branch skipping
 * the second.  The store was correctly branched around, but the constant it
 * recorded was not, so a read after the join folded to it -- `out = b` wrote
 * -22 even when `a` was true and the assignment never ran.  `&&` had the
 * same hole on its false path.
 *
 * This is what cctest_csmith_3ac51b3f was hiding, five reductions deep. */

static int or_keeps_the_old_value(int a, int b)
{
   int out = 0;
   if (a || (b = -22))
      out = b;
   return out; /* a is true, so b is untouched: 147 */
}

static int and_keeps_the_old_value(int a, int b)
{
   int out = 0;
   if (a && (b = -22))
      out = 1;
   else
      out = b;
   return out; /* a is false, so b is untouched: 147 */
}

static int the_operand_still_runs_when_it_must(int a, int b)
{
   int out = 0;
   if (a || (b = -22))
      out = b;
   return out; /* a is false, so b really is assigned: -22 */
}

int test_main(void)
{
   int acc = 0;

   acc += or_keeps_the_old_value(1, 147);
   acc += and_keeps_the_old_value(0, 147);
   acc += the_operand_still_runs_when_it_must(0, 147);
   return acc ^ 0x1c;
}
