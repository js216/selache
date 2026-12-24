// SPDX-License-Identifier: GPL-3.0
// cctest_perf_held_copies.c --- a counter's copies share its register
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7003e088 */
/* @exp_ticks 0x7b5b */
/* @sim_err 5053 */
/* @max_ticks 252752 */
/* @slow_without copies_held */

/* The outer counter is read for a call's argument and for a compare in
   the inner loop, two copies of it made before the inner loop: the
   counter is not written while they live, so they are the counter, not
   two more registers across the call (one of them spilled). */
static volatile unsigned vals[] = { 3u, 1u, 4u, 1u, 5u, 9u, 2u, 6u, 5u, 3u, 5u, 8u };

#define N (int)(sizeof vals / sizeof vals[0])

static __attribute__((noinline)) unsigned mix(unsigned a, unsigned b, int i, int j)
{
   return a * 7u + b * 3u + (unsigned)(i - j);
}

int test_main(void)
{
   unsigned h = 0;
   for (int r = 0; r < 20; r++)
      for (int i = 0; i < N; i++)
         for (int j = 0; j < N; j++) {
            unsigned a = vals[i], b = vals[j];
            unsigned t = mix(a, b, i, j);
            unsigned u = a ^ b, w = a + b;
            if (i < j)
               t ^= b;
            if ((int)a > (int)b)
               u &= a;
            if (a <= b)
               w |= 0x00f000f0u;
            h = h * 31u + t * 3u + u * 5u + w;
         }
   return (int)h;
}
