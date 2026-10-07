// SPDX-License-Identifier: GPL-3.0
// cctest_sc_41f93679.c --- cctest case sc_41f93679
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3472e804 */
/* @exp_ticks 0x81 */
/* @sim_err 7.14 */
static volatile long long gv[5] = {976330199LL, 4488100834399920039LL, 2141768611LL, 4443308630556238650LL, 1844640127LL};

static unsigned sink(long p0, long long p1, unsigned int p2, long long p3, unsigned int p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long p0, long long p1, unsigned int p2, long long p3, unsigned int p4)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4) + (unsigned)depth;

   if (depth > 0)
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (long)gv[0], (long long)gv[1], (unsigned int)gv[2], (long long)gv[3], (unsigned int)gv[4]) & 0x3FFFFFFFu);
}
