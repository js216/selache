// SPDX-License-Identifier: GPL-3.0
// cctest_sc_1dbf5694.c --- cctest case sc_1dbf5694
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x17c7ccce */
/* @exp_ticks 0x9c */
/* @sim_err 7.21 */
static volatile long long gv[9] = {-23396LL, 817033573LL, 705595224LL, 6000LL, 2985610940671315368LL, 10657310LL, 7032LL, 1476417409LL, 3712616346LL};

static unsigned sink(short p0, long p1, long p2, int p3, long long p4, long p5, int p6, long p7, unsigned int p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, short p0, long p1, long p2, int p3, long long p4, long p5, int p6, long p7, unsigned int p8)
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
   return (int)(probe(3, (short)gv[0], (long)gv[1], (long)gv[2], (int)gv[3], (long long)gv[4], (long)gv[5], (int)gv[6], (long)gv[7], (unsigned int)gv[8]) & 0x3FFFFFFFu);
}
