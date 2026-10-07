// SPDX-License-Identifier: GPL-3.0
// cctest_sc_0c71caee.c --- cctest case sc_0c71caee
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xbb5c020 */
/* @exp_ticks 0x55 */
/* @sim_err 9.05 */
static volatile long long gv[6] = {17586LL, 4248LL, 1889783264LL, 1029824915LL, -1210366403LL, -29314LL};

static unsigned sink(int p0, int p1, long p2, unsigned int p3, long p4, int p5)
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

static unsigned probe(int depth, int p0, int p1, long p2, unsigned int p3, long p4, int p5)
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
   return (int)(probe(3, (int)gv[0], (int)gv[1], (long)gv[2], (unsigned int)gv[3], (long)gv[4], (int)gv[5]) & 0x3FFFFFFFu);
}
