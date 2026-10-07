// SPDX-License-Identifier: GPL-3.0
// cctest_sc_76a3eb29.c --- cctest case sc_76a3eb29
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x38631820 */
/* @exp_ticks 0x35 */
/* @sim_err 9.68 */
static volatile long long gv[5] = {-7274LL, 3665558637LL, 25152LL, -12873LL, 29083556LL};

static unsigned sink(short p0, unsigned int p1, int p2, int p3, long p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, short p0, unsigned int p1, int p2, int p3, long p4)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4);
   return acc;
}

int test_main(void)
{
   return (int)(probe(1, (short)gv[0], (unsigned int)gv[1], (int)gv[2], (int)gv[3], (long)gv[4]) & 0x3FFFFFFFu);
}
