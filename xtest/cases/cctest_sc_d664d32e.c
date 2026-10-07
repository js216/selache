// SPDX-License-Identifier: GPL-3.0
// cctest_sc_d664d32e.c --- cctest case sc_d664d32e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2e77174b */
/* @exp_ticks 0x71 */
/* @sim_err 7.68 */
static volatile long long gv[8] = {2594087518LL, 11735LL, 15446LL, 3382182169566082594LL, 3054727610LL, 335715748LL, 162LL, -16685LL};

static unsigned sink(unsigned int p0, int p1, short p2, long long p3, unsigned int p4, unsigned int p5, unsigned char p6, int p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, unsigned int p0, int p1, short p2, long long p3, unsigned int p4, unsigned int p5, unsigned char p6, int p7)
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
   return (int)(probe(2, (unsigned int)gv[0], (int)gv[1], (short)gv[2], (long long)gv[3], (unsigned int)gv[4], (unsigned int)gv[5], (unsigned char)gv[6], (int)gv[7]) & 0x3FFFFFFFu);
}
