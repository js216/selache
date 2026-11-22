// SPDX-License-Identifier: GPL-3.0
// cctest_perf_int_float.c --- integer constants in float arithmetic
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1dd */
/* @sim_err 77 */
/* @max_ticks 8700 */
/* @slow_without fold_int_float */

/* `a += 1` on a float converts the constant 1 when compiling: the value
   is exact in a float, so the conversion's rounding cannot matter.  Made
   at run time it is a load and a FLOAT, and a cycle's wait for its
   result. */
static float a, b, c;

__attribute__((noinline)) static void step(void)
{
   a += 1;
   b = (b + 6) / 2;
   c = (c + a) / 4 + 5;
}

int test_main(void)
{
   for (int k = 0; k < 64; k++)
      step();
   return (a != 64.0f) + (b != 6.0f) + !(c > 0.0f);
}
