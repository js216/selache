// SPDX-License-Identifier: GPL-3.0
// cctest_loop_copies.c --- copies of loop invariants, read in the loop
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xffdf6a4b */
/* @exp_ticks 0x3c1 */
/* @sim_err 154 */

/* Invariant copies in loops, read by a division, by a value that leaves
   the loop with them, and on one side of a branch only. */
static volatile unsigned vd[4] = {0, 3, 7, 0};
static volatile int vn = 9;

static __attribute__((noinline)) unsigned divs(unsigned a, unsigned b, int m)
{
   unsigned s = 0;
   for (int i = 0; i < m; i++) {
      unsigned d = vd[i & 3];
      unsigned x = a;
      unsigned y = b;
      s += d ? x % d : y;
      s += (x + y) ^ (unsigned)i;
   }
   return s;
}

static __attribute__((noinline)) long long sides(long long a, int b, int m)
{
   long long s = 0;
   for (int k = 0; k < m; k++) {
      int w = b;
      for (int i = 0; i < k; i++) {
         if (vd[(unsigned)i & 3])
            s += w / (int)vd[(unsigned)i & 3];
         else
            s ^= a + w;
      }
      s = s * 3 + k;
   }
   return s;
}

int test_main(void)
{
   const int m = vn;
   unsigned long long t = divs(0x12345u, 0x777u, m);
   t = t * 31 + (unsigned long long)sides(-0x123456789LL, -77, m);
   t = t * 31 + divs(0xffffffffu, 1u, m + 3);
   return (int)(t ^ t >> 32);
}
