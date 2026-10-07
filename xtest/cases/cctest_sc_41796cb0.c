// SPDX-License-Identifier: GPL-3.0
// cctest_sc_41796cb0.c --- cctest case sc_41796cb0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4bfbb61 */
/* @exp_ticks 0x5c */
/* @sim_err 7.70 */
static volatile long long gv[9] = {4758LL, 3763802271026334448LL, 1560LL, 27327LL, 1999776714LL, 3715178161LL, 251LL, 1421701749LL, -1802079690LL};

static unsigned sink(int p0, long long p1, short p2, short p3, long p4, unsigned int p5, unsigned char p6, unsigned int p7, long p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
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

static unsigned probe(int depth, int p0, long long p1, short p2, short p3, long p4, unsigned int p5, unsigned char p6, unsigned int p7, long p8)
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
   return (int)(probe(1, (int)gv[0], (long long)gv[1], (short)gv[2], (short)gv[3], (long)gv[4], (unsigned int)gv[5], (unsigned char)gv[6], (unsigned int)gv[7], (long)gv[8]) & 0x3FFFFFFFu);
}
