// SPDX-License-Identifier: GPL-3.0
// cctest_in_3cd1c45a.c --- cctest case in_3cd1c45a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x270f2344 */
/* @exp_ticks 0x1e */
/* @sim_err 9.13 */
struct t0 {
   int m0;
   unsigned int m1;
};

static struct t0 sv = {77, 83};
static int sd[7] = {[1] = 8, [0] = 1, 50, [1] = 74};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {77, 83};
   int ad[7] = {[1] = 8, [0] = 1, 50, [1] = 74};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   for (i = 0; i < 7; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
