// SPDX-License-Identifier: GPL-3.0
// cctest_sc_da20ff71.c --- cctest case sc_da20ff71
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x17e888bf */
/* @exp_ticks 0x3d */
/* @sim_err 8.83 */
static volatile long long gv[4] = {-386819315LL, 1805838355LL, 1427070350LL, -26672LL};

static unsigned sink(long p0, unsigned int p1, unsigned int p2, short p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long p0, unsigned int p1, unsigned int p2, short p3)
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
   return (int)(probe(2, (long)gv[0], (unsigned int)gv[1], (unsigned int)gv[2], (short)gv[3]) & 0x3FFFFFFFu);
}
