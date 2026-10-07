// SPDX-License-Identifier: GPL-3.0
// cctest_sc_b8d71a75.c --- cctest case sc_b8d71a75
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3f4caf47 */
/* @exp_ticks 0x8c */
/* @sim_err 6.68 */
static volatile long long gv[7] = {-4583613962581798441LL, 1187591118LL, 179LL, 698187798995937947LL, 23629LL, 1654258729LL, 639536571797615735LL};

static unsigned sink(long long p0, long p1, unsigned char p2, long long p3, short p4, long p5, long long p6)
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
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 21u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long long p0, long p1, unsigned char p2, long long p3, short p4, long p5, long long p6)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6);
   return acc;
}

int test_main(void)
{
   return (int)(probe(2, (long long)gv[0], (long)gv[1], (unsigned char)gv[2], (long long)gv[3], (short)gv[4], (long)gv[5], (long long)gv[6]) & 0x3FFFFFFFu);
}
