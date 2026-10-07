// SPDX-License-Identifier: GPL-3.0
// cctest_sc_5d789353.c --- cctest case sc_5d789353
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x97645b6 */
/* @exp_ticks 0x4f */
/* @sim_err 8.48 */
static volatile long long gv[4] = {10813LL, 6LL, 16079LL, 525381320109026983LL};

static unsigned sink(int p0, unsigned char p1, int p2, long long p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, int p0, unsigned char p1, int p2, long long p3)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3);
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (int)gv[0], (unsigned char)gv[1], (int)gv[2], (long long)gv[3]) & 0x3FFFFFFFu);
}
