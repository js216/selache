// SPDX-License-Identifier: GPL-3.0
// cctest_sc_6e4ea4db.c --- cctest case sc_6e4ea4db
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2173fa3b */
/* @exp_ticks 0x6c */
/* @sim_err 7.29 */
static volatile long long gv[9] = {172LL, 58LL, 5567LL, 843866816LL, 181LL, 105565261LL, 3159597053LL, -25881LL, 51LL};

static unsigned sink(unsigned char p0, unsigned char p1, short p2, long p3, unsigned char p4, unsigned int p5, unsigned int p6, int p7, unsigned char p8)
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

static unsigned probe(int depth, unsigned char p0, unsigned char p1, short p2, long p3, unsigned char p4, unsigned int p5, unsigned int p6, int p7, unsigned char p8)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7, p8) + (unsigned)depth;

   switch (depth) {
   case 0:
      acc += 2u;
      break;
   default:
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8);
      break;
   }
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (unsigned char)gv[0], (unsigned char)gv[1], (short)gv[2], (long)gv[3], (unsigned char)gv[4], (unsigned int)gv[5], (unsigned int)gv[6], (int)gv[7], (unsigned char)gv[8]) & 0x3FFFFFFFu);
}
