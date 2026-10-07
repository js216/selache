// SPDX-License-Identifier: GPL-3.0
// cctest_sc_2dace0d7.c --- cctest case sc_2dace0d7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6182f7 */
/* @exp_ticks 0x7b */
/* @sim_err 7.91 */
static volatile long long gv[8] = {17LL, 4968LL, 209LL, 2005659087LL, -846461583LL, 272476026LL, 100LL, -7089LL};

static unsigned sink(unsigned char p0, short p1, unsigned char p2, unsigned int p3, long p4, long p5, unsigned char p6, short p7)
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
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, unsigned char p0, short p1, unsigned char p2, unsigned int p3, long p4, long p5, unsigned char p6, short p7)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (unsigned char)gv[0], (short)gv[1], (unsigned char)gv[2], (unsigned int)gv[3], (long)gv[4], (long)gv[5], (unsigned char)gv[6], (short)gv[7]) & 0x3FFFFFFFu);
}
