// SPDX-License-Identifier: GPL-3.0
// cctest_in_b5fa63c1.c --- cctest case in_b5fa63c1
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2832c698 */
/* @exp_ticks 0x24 */
/* @sim_err 11.50 */
struct t0 {
   int m0;
   short m1;
   int m2;
};

static struct t0 sv = {3};
static int sd[9] = {[7] = 50, [3] = 22, [1] = 8, 16, [7] = 73};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {3};
   int ad[9] = {[7] = 50, [3] = 22, [1] = 8, 16, [7] = 73};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2) + (unsigned)(av.m2) * 3u;
   for (i = 0; i < 9; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
