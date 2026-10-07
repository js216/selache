// SPDX-License-Identifier: GPL-3.0
// cctest_sc_b76dc24a.c --- cctest case sc_b76dc24a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb33c101 */
/* @exp_ticks 0x34 */
/* @sim_err 8.98 */
static volatile long long gv[4] = {179LL, -25722LL, 133LL, 1730LL};

static unsigned sink(unsigned char p0, short p1, unsigned char p2, short p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, unsigned char p0, short p1, unsigned char p2, short p3)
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
   return (int)(probe(1, (unsigned char)gv[0], (short)gv[1], (unsigned char)gv[2], (short)gv[3]) & 0x3FFFFFFFu);
}
