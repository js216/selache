// SPDX-License-Identifier: GPL-3.0
// cctest_sc_e646c97d.c --- cctest case sc_e646c97d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb9141eb */
/* @exp_ticks 0x63 */
/* @sim_err 8.06 */
static volatile long long gv[8] = {1773165081LL, -10004LL, -3279LL, 615683341LL, -28505LL, 152997934LL, 1183789805LL, 2670LL};

static unsigned sink(long p0, short p1, short p2, long p3, short p4, unsigned int p5, unsigned int p6, int p7)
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

static unsigned probe(int depth, long p0, short p1, short p2, long p3, short p4, unsigned int p5, unsigned int p6, int p7)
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
   return (int)(probe(2, (long)gv[0], (short)gv[1], (short)gv[2], (long)gv[3], (short)gv[4], (unsigned int)gv[5], (unsigned int)gv[6], (int)gv[7]) & 0x3FFFFFFFu);
}
