// SPDX-License-Identifier: GPL-3.0
// cctest_sc_0aa9510d.c --- cctest case sc_0aa9510d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b8c6902 */
/* @exp_ticks 0x55 */
/* @sim_err 8.24 */
static volatile long long gv[5] = {-2400365479327889104LL, 21685LL, -14595LL, 248LL, 11LL};

static unsigned sink(long long p0, int p1, int p2, unsigned char p3, unsigned char p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long long p0, int p1, int p2, unsigned char p3, unsigned char p4)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4);
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (long long)gv[0], (int)gv[1], (int)gv[2], (unsigned char)gv[3], (unsigned char)gv[4]) & 0x3FFFFFFFu);
}
