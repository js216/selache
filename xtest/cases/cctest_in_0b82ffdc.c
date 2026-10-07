// SPDX-License-Identifier: GPL-3.0
// cctest_in_0b82ffdc.c --- cctest case in_0b82ffdc
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6b89bb8 */
/* @exp_ticks 0x29 */
/* @sim_err 10.37 */
struct t0 {
   long m0;
   long long m1;
};

static struct t0 sv[2] = {58, 52, 32, 14};
static int sd[8] = {[5] = 36, [4] = 29, 9, [5] = 67};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av[2] = {58, 52, 32, 14};
   int ad[8] = {[5] = 36, [4] = 29, 9, [5] = 67};
   int i;

   acc = acc * 31u + (unsigned)(sv[0].m0) + (unsigned)(av[0].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[0].m1) + (unsigned)(av[0].m1) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m0) + (unsigned)(av[1].m0) * 3u;
   acc = acc * 31u + (unsigned)(sv[1].m1) + (unsigned)(av[1].m1) * 3u;
   for (i = 0; i < 8; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
