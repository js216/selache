// SPDX-License-Identifier: GPL-3.0
// cctest_sc_0aaac743.c --- cctest case sc_0aaac743
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1b1857f9 */
/* @exp_ticks 0x4f */
/* @sim_err 8.32 */
static volatile long long gv[4] = {4371461984473576564LL, -1250181377LL, 349336674LL, 241LL};

static unsigned sink(long long p0, long p1, unsigned int p2, unsigned char p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long long p0, long p1, unsigned int p2, unsigned char p3)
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
   return (int)(probe(2, (long long)gv[0], (long)gv[1], (unsigned int)gv[2], (unsigned char)gv[3]) & 0x3FFFFFFFu);
}
