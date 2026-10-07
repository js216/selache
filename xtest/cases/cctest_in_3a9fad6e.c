// SPDX-License-Identifier: GPL-3.0
// cctest_in_3a9fad6e.c --- cctest case in_3a9fad6e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf06a668 */
/* @exp_ticks 0x25 */
/* @sim_err 9.10 */
struct t0 {
   long long m0;
   unsigned int m1;
};

static struct t0 sv = {78};
static int sd[10] = {[7] = 50, [6] = 43, [2] = 15, [0] = 1, 4, [7] = 63};

int test_main(void)
{
   unsigned acc = 0u;
   struct t0 av = {78};
   int ad[10] = {[7] = 50, [6] = 43, [2] = 15, [0] = 1, 4, [7] = 63};
   int i;

   acc = acc * 31u + (unsigned)(sv.m0) + (unsigned)(av.m0) * 3u;
   acc = acc * 31u + (unsigned)(sv.m1) + (unsigned)(av.m1) * 3u;
   for (i = 0; i < 10; i++)
      acc = acc * 31u + (unsigned)sd[i] + (unsigned)ad[i] * 3u;
   return (int)(acc & 0x3FFFFFFFu);
}
