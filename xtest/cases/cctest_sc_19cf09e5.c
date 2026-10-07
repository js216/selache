// SPDX-License-Identifier: GPL-3.0
// cctest_sc_19cf09e5.c --- cctest case sc_19cf09e5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x23ef21ef */
/* @exp_ticks 0x7e */
/* @sim_err 7.29 */
static volatile long long gv[9] = {-21795LL, 1240992096LL, -1742657219LL, -5175LL, 3773600896LL, 922290960LL, 64LL, 2057166208LL, 1138525941LL};

static unsigned sink(int p0, unsigned int p1, long p2, short p3, unsigned int p4, long p5, unsigned char p6, unsigned int p7, long p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, int p0, unsigned int p1, long p2, short p3, unsigned int p4, long p5, unsigned char p6, unsigned int p7, long p8)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7, p8) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (int)gv[0], (unsigned int)gv[1], (long)gv[2], (short)gv[3], (unsigned int)gv[4], (long)gv[5], (unsigned char)gv[6], (unsigned int)gv[7], (long)gv[8]) & 0x3FFFFFFFu);
}
