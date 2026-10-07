// SPDX-License-Identifier: GPL-3.0
// cctest_sc_b9c6565b.c --- cctest case sc_b9c6565b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d7650bf */
/* @exp_ticks 0x42 */
/* @sim_err 8.13 */
static volatile long long gv[5] = {29217LL, 2166051665142829708LL, 1960039470LL, -27811LL, 1584088842LL};

static unsigned sink(short p0, long long p1, long p2, short p3, long p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, short p0, long long p1, long p2, short p3, long p4)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4);
   return acc;
}

int test_main(void)
{
   return (int)(probe(1, (short)gv[0], (long long)gv[1], (long)gv[2], (short)gv[3], (long)gv[4]) & 0x3FFFFFFFu);
}
