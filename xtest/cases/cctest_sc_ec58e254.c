// SPDX-License-Identifier: GPL-3.0
// cctest_sc_ec58e254.c --- cctest case sc_ec58e254
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c7c28d4 */
/* @exp_ticks 0x82 */
/* @sim_err 7.34 */
static volatile long long gv[9] = {204LL, -25268LL, -5601LL, 1501954955LL, 856363398LL, -1651643691LL, 5971LL, -1860782382LL, 25042LL};

static unsigned sink(unsigned char p0, short p1, int p2, long p3, unsigned int p4, long p5, int p6, long p7, short p8)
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

static unsigned probe(int depth, unsigned char p0, short p1, int p2, long p3, unsigned int p4, long p5, int p6, long p7, short p8)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7, p8) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (unsigned char)gv[0], (short)gv[1], (int)gv[2], (long)gv[3], (unsigned int)gv[4], (long)gv[5], (int)gv[6], (long)gv[7], (short)gv[8]) & 0x3FFFFFFFu);
}
