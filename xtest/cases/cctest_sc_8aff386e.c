// SPDX-License-Identifier: GPL-3.0
// cctest_sc_8aff386e.c --- cctest case sc_8aff386e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x19ad41aa */
/* @exp_ticks 0x90 */
/* @sim_err 6.82 */
static volatile long long gv[6] = {-1476034682LL, -583411976518547029LL, -2055011351949932199LL, 612951530LL, 97617001LL, 80LL};

static unsigned sink(long p0, long long p1, long long p2, long p3, long p4, unsigned char p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long p0, long long p1, long long p2, long p3, long p4, unsigned char p5)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5) + (unsigned)depth;

   switch (depth) {
   case 0:
      acc += 2u;
      break;
   default:
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5);
      break;
   }
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (long)gv[0], (long long)gv[1], (long long)gv[2], (long)gv[3], (long)gv[4], (unsigned char)gv[5]) & 0x3FFFFFFFu);
}
