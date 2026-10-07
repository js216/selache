// SPDX-License-Identifier: GPL-3.0
// cctest_in_89b20d6d.c --- cctest case in_89b20d6d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa37d83c */
/* @exp_ticks 0x2b */
/* @sim_err 11.08 */
struct t0 {
   int m0;
   signed char m1;
   unsigned long long m2;
};

static struct t0 sv = {46, 70, 80};
static int sd[12] = {[9] = 64, [8] = 57, [6] = 43, [1] = 8, 45, [9] = 64};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {46, 70, 80};
   int ad[12] = {[9] = 64, [8] = 57, [6] = 43, [1] = 8, 45, [9] = 64};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   acc = acc * 31u + (unsigned)(sv.m2) + (unsigned)(av.m2) * 3u;
   for (i = 0; i < 12; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
