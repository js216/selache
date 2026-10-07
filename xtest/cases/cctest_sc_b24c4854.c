// SPDX-License-Identifier: GPL-3.0
// cctest_sc_b24c4854.c --- cctest case sc_b24c4854
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3041c8dc */
/* @exp_ticks 0x49 */
/* @sim_err 8.02 */
static volatile long long gv[6] = {190LL, 106163193LL, 27251LL, 130LL, 384460011LL, 2137347655LL};

static unsigned sink(unsigned char p0, unsigned int p1, int p2, unsigned char p3, long p4, unsigned int p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, unsigned char p0, unsigned int p1, int p2, unsigned char p3, long p4, unsigned int p5)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5);
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (unsigned char)gv[0], (unsigned int)gv[1], (int)gv[2], (unsigned char)gv[3], (long)gv[4], (unsigned int)gv[5]) & 0x3FFFFFFFu);
}
