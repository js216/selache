// SPDX-License-Identifier: GPL-3.0
// cctest_sc_526a0234.c --- cctest case sc_526a0234
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3a96705 */
/* @exp_ticks 0x87 */
/* @sim_err 6.63 */
static volatile long long gv[8] = {-3971224602800356557LL, -448736322LL, 27214LL, 55489067251530964LL, 1850484238LL, -218170054LL, 18567LL, 2815652311LL};

static unsigned sink(long long p0, long p1, short p2, long long p3, unsigned int p4, long p5, short p6, unsigned int p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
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

static unsigned probe(int depth, long long p0, long p1, short p2, long long p3, unsigned int p4, long p5, short p6, unsigned int p7)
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
   return (int)(probe(2, (long long)gv[0], (long)gv[1], (short)gv[2], (long long)gv[3], (unsigned int)gv[4], (long)gv[5], (short)gv[6], (unsigned int)gv[7]) & 0x3FFFFFFFu);
}
