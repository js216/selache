// SPDX-License-Identifier: GPL-3.0
// cctest_sc_7fac6ed6.c --- cctest case sc_7fac6ed6
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x901c36b */
/* @exp_ticks 0x7a */
/* @sim_err 7.03 */
static volatile long long gv[7] = {-1285932408933946640LL, 237LL, 3053758578LL, -20645LL, 1410881180LL, 116659984LL, 1137339969995595014LL};

static unsigned sink(long long p0, unsigned char p1, unsigned int p2, short p3, long p4, unsigned int p5, long long p6)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 21u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long long p0, unsigned char p1, unsigned int p2, short p3, long p4, unsigned int p5, long long p6)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6);
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (long long)gv[0], (unsigned char)gv[1], (unsigned int)gv[2], (short)gv[3], (long)gv[4], (unsigned int)gv[5], (long long)gv[6]) & 0x3FFFFFFFu);
}
