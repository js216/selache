// SPDX-License-Identifier: GPL-3.0
// cctest_perf_avail_values.c --- a value computed again across a branch
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff7eb770 */
/* @exp_ticks 0x2164 */
/* @sim_err 1368 */
/* @max_ticks 69384 */
/* @slow_without avail_values */

/* t * t + i decides a branch and is wanted again after it: computed
   before the branch, it is still in its register on both paths. */
static volatile unsigned src[64];
static volatile unsigned odd, even;

static unsigned walk(int n)
{
   unsigned s = 0;
   for (int i = 0; i < n; i++) {
      unsigned t = src[i & 63];
      if ((t * t + (unsigned)i) & 4u) {
         s += t ^ 3u;
         odd = s;
      } else {
         s -= t ^ 5u;
         even = s;
      }
      s += (t * t + (unsigned)i) * 7u;
   }
   return s;
}

int test_main(void)
{
   for (int i = 0; i < 64; i++)
      src[i] = (unsigned)(i * 2654435761u);
   return (int)walk(2000);
}
