// SPDX-License-Identifier: GPL-3.0
// cctest_fp_7223263c.c --- cctest case fp_7223263c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1603534 */
/* @exp_ticks 0x81 */
/* @sim_err 7.46 */
static unsigned f0(unsigned int p0, short p1, long p2, unsigned int p3, long long p4, long p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned f1(unsigned int p0, short p1, long p2, unsigned int p3, long long p4, long p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   return acc;
}

static unsigned f2(unsigned int p0, short p1, long p2, unsigned int p3, long long p4, long p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   return acc;
}

typedef unsigned (*fn)(unsigned int, short, long, unsigned int, long long, long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned int p0, short p1, long p2, unsigned int p3, long long p4, long p5)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p5) * 7u;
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
      acc = acc * 31u + tab[(pick + i) % 3](3888357422u, 4900, -1225662647L, 2846367692u, 319998595366620171LL, -661450579L);
   acc = acc * 31u + choose(pick)(3888357422u, 4900, -1225662647L, 2846367692u, 319998595366620171LL, -661450579L);
   acc = acc * 31u + relay(tab[pick % 3], 3888357422u, 4900, -1225662647L, 2846367692u, 319998595366620171LL, -661450579L);
   return (int)(acc & 0x3FFFFFFFu);
}
