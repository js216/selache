// SPDX-License-Identifier: GPL-3.0
// cctest_sc_9e0c0d75.c --- cctest case sc_9e0c0d75
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2fc93741 */
/* @exp_ticks 0x2f */
/* @sim_err 9.39 */
static volatile long long gv[4] = {1677219807LL, 66LL, 1576734757LL, 1636361648LL};

static unsigned sink(long p0, unsigned char p1, long p2, long p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long p0, unsigned char p1, long p2, long p3)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3) + (unsigned)depth;

   switch (depth) {
   case 0:
      acc += 2u;
      break;
   default:
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3);
      break;
   }
   return acc;
}

int test_main(void)
{
   return (int)(probe(1, (long)gv[0], (unsigned char)gv[1], (long)gv[2], (long)gv[3]) & 0x3FFFFFFFu);
}
