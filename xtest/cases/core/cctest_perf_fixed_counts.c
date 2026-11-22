// SPDX-License-Identifier: GPL-3.0
// cctest_perf_fixed_counts.c --- a short loop of a constant length
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1df22f1e */
/* @exp_ticks 0x9e16 */
/* @sim_err 6476 */
/* @max_ticks 350000 */
/* @slow_without fixed_counts */

/* dot8 runs its loop 8 times, a count known when compiling: pipelined,
   it needs no test of the count on each call and no plain copy of the
   loop beside it. */
static float t[64], v[64];

__attribute__((noinline)) static float dot8(const float *a, const float *b)
{
   float s = 0.0F;
   for (int i = 0; i < 8; i++)
      s += a[i] * b[i];
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 64; i++) {
      t[i] = (float)(i % 7 - 3);
      v[i] = (float)(i % 5);
   }
   unsigned acc = 0;
   for (int r = 0; r < 3000; r++)
      acc = acc * 31U + (unsigned)(int)dot8(&t[r & 31], &v[r & 15]);
   return (int)acc;
}
