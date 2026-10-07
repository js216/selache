// SPDX-License-Identifier: GPL-3.0
// cctest_sc_ff998a7d.c --- cctest case sc_ff998a7d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11422cc0 */
/* @exp_ticks 0x67 */
/* @sim_err 8.07 */
static volatile long long gv[7] = {1060674334LL, 230LL, 2501719152LL, -1992625369LL, -10748LL, 371666045LL, 3902961086LL};

static unsigned sink(long p0, unsigned char p1, unsigned int p2, long p3, int p4, long p5, unsigned int p6)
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

static unsigned probe(int depth, long p0, unsigned char p1, unsigned int p2, long p3, int p4, long p5, unsigned int p6)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6) + (unsigned)depth;

   switch (depth) {
   case 0:
      acc += 2u;
      break;
   default:
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6);
      break;
   }
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (long)gv[0], (unsigned char)gv[1], (unsigned int)gv[2], (long)gv[3], (int)gv[4], (long)gv[5], (unsigned int)gv[6]) & 0x3FFFFFFFu);
}
