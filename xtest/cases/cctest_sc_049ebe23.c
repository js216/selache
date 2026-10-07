// SPDX-License-Identifier: GPL-3.0
// cctest_sc_049ebe23.c --- cctest case sc_049ebe23
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x9e88044 */
/* @exp_ticks 0x6b */
/* @sim_err 7.58 */
static volatile long long gv[7] = {188LL, 207LL, 335677907LL, 24073LL, 660217715LL, 18095LL, -28836LL};

static unsigned sink(unsigned char p0, unsigned char p1, long p2, short p3, unsigned int p4, int p5, short p6)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, unsigned char p0, unsigned char p1, long p2, short p3, unsigned int p4, int p5, short p6)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (unsigned char)gv[0], (unsigned char)gv[1], (long)gv[2], (short)gv[3], (unsigned int)gv[4], (int)gv[5], (short)gv[6]) & 0x3FFFFFFFu);
}
