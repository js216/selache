// SPDX-License-Identifier: GPL-3.0
// cctest_fp_0d0054ba.c --- cctest case fp_0d0054ba
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x125e27a8 */
/* @exp_ticks 0x5b */
/* @sim_err 8.63 */
static unsigned f0(long p0, unsigned long long p1, unsigned int p2)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   return acc;
}

static unsigned f1(long p0, unsigned long long p1, unsigned int p2)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   return acc;
}

static unsigned f2(long p0, unsigned long long p1, unsigned int p2)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   return acc;
}

typedef unsigned (*fn)(long, unsigned long long, unsigned int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long p0, unsigned long long p1, unsigned int p2)
{
   unsigned acc = g(p0, p1, p2);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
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
      acc = acc * 31u + tab[(pick + i) % 3](1895107418L, 6928558286212736836ULL, 1427070350u);
   acc = acc * 31u + choose(pick)(1895107418L, 6928558286212736836ULL, 1427070350u);
   acc = acc * 31u + relay(tab[pick % 3], 1895107418L, 6928558286212736836ULL, 1427070350u);
   return (int)(acc & 0x3FFFFFFFu);
}
