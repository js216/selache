// SPDX-License-Identifier: GPL-3.0
// cctest_sc_f8d2060a.c --- cctest case sc_f8d2060a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcc248a */
/* @exp_ticks 0x74 */
/* @sim_err 7.85 */
static volatile long long gv[8] = {-11337LL, 71LL, 12LL, 233LL, -798721017LL, 2331684607LL, 149LL, 12783LL};

static unsigned sink(int p0, unsigned char p1, unsigned char p2, unsigned char p3, long p4, unsigned int p5, unsigned char p6, int p7)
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

static unsigned probe(int depth, int p0, unsigned char p1, unsigned char p2, unsigned char p3, long p4, unsigned int p5, unsigned char p6, int p7)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7) + (unsigned)depth;

   switch (depth) {
   case 0:
      acc += 2u;
      break;
   default:
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7);
      break;
   }
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (int)gv[0], (unsigned char)gv[1], (unsigned char)gv[2], (unsigned char)gv[3], (long)gv[4], (unsigned int)gv[5], (unsigned char)gv[6], (int)gv[7]) & 0x3FFFFFFFu);
}
