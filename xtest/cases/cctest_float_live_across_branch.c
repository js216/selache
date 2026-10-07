// SPDX-License-Identifier: GPL-3.0
// cctest_float_live_across_branch.c --- cctest case float_live_across_branch
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c */
/* @exp_ticks 0x20 */
/* @sim_err 5.49 */
/* An integer kept in a register across a short-circuit branch, with a
   float conversion in between.  `Fn` and `Rn` are the same register, and
   the list of destinations the post-allocation passes consulted reported
   nothing at all for a float compute, so the spill that was keeping the
   integer alive was deleted as unnecessary and the reload read the float
   that had overwritten it. */
static int short_circuit_float_first(void)
{
   float f = 3.14f;
   int i = (int)f;
   float g = (float)i;
   return (g == 3.0f && i == 3) ? 7 : 9;
}

static int short_circuit_int_first(void)
{
   float f = 3.14f;
   int i = (int)f;
   float g = (float)i;
   return (i == 3 && g == 3.0f) ? 7 : 9;
}

static int bitwise_and(void)
{
   float f = 3.14f;
   int i = (int)f;
   float g = (float)i;
   return ((g == 3.0f) & (i == 3)) ? 7 : 9;
}

static int two_ifs(void)
{
   float f = 3.14f;
   int i = (int)f;
   float g = (float)i;
   if (g != 3.0f) return 9;
   if (i != 3) return 9;
   return 7;
}

int test_main(void)
{
   return short_circuit_float_first() + short_circuit_int_first()
        + bitwise_and() + two_ifs();
}
