// SPDX-License-Identifier: GPL-3.0
// cctest_sc_b5c25862.c --- cctest case sc_b5c25862
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26e1ce0f */
/* @exp_ticks 0xb4 */
/* @sim_err 6.46 */
static volatile long long gv[9] = {1855158068716806041LL, -24672LL, 1LL, 65LL, 1286309836LL, -9141LL, 26181LL, 2633715138511378881LL, -1738656316LL};

static unsigned sink(long long p0, int p1, unsigned char p2, unsigned char p3, unsigned int p4, short p5, int p6, long long p7, long p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 24u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   acc = acc * 31u + (acc >> 3);
   return acc;
}

static unsigned probe(int depth, long long p0, int p1, unsigned char p2, unsigned char p3, unsigned int p4, short p5, int p6, long long p7, long p8)
{
   /* Passed straight on: no frame load, the values are still where they
      arrived.  The one reload of each is the guarded call below. */
   unsigned acc = sink(p0, p1, p2, p3, p4, p5, p6, p7, p8) + (unsigned)depth;

   if (depth <= 0)
      acc += 1u;
   else
      acc = acc * 31u + probe(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8);
   return acc;
}

int test_main(void)
{
   return (int)(probe(3, (long long)gv[0], (int)gv[1], (unsigned char)gv[2], (unsigned char)gv[3], (unsigned int)gv[4], (short)gv[5], (int)gv[6], (long long)gv[7], (long)gv[8]) & 0x3FFFFFFFu);
}
