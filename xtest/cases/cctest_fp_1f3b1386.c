// SPDX-License-Identifier: GPL-3.0
// cctest_fp_1f3b1386.c --- cctest case fp_1f3b1386
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x504a826 */
/* @exp_ticks 0x7e */
/* @sim_err 7.62 */
static unsigned f0(unsigned int p0, long p1, int p2, long p3, unsigned int p4, long long p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   return acc;
}

static unsigned f1(unsigned int p0, long p1, int p2, long p3, unsigned int p4, long long p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 12u;
   return acc;
}

static unsigned f2(unsigned int p0, long p1, int p2, long p3, unsigned int p4, long long p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 18u;
   return acc;
}

typedef unsigned (*fn)(unsigned int, long, int, long, unsigned int, long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned int p0, long p1, int p2, long p3, unsigned int p4, long long p5)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 7u;
   return acc;
}

static fn choose(int i)
{
   return tab[i % 3];
}

int test_main(void)
{
   unsigned acc = 0u;
   int i;

   for (i = 0; i < 3; i++)
      acc = acc * 31u + tab[(pick + i) % 3](3259711292u, -65788730L, 8173, -1992625369L, 1261727977u, 3379903805878798320LL);
   acc = acc * 31u + choose(pick)(3259711292u, -65788730L, 8173, -1992625369L, 1261727977u, 3379903805878798320LL);
   acc = acc * 31u + relay(tab[pick % 3], 3259711292u, -65788730L, 8173, -1992625369L, 1261727977u, 3379903805878798320LL);
   return (int)(acc & 0x3FFFFFFFu);
}
