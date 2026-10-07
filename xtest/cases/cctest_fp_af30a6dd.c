// SPDX-License-Identifier: GPL-3.0
// cctest_fp_af30a6dd.c --- cctest case fp_af30a6dd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1926cf6c */
/* @exp_ticks 0x5a */
/* @sim_err 8.98 */
static unsigned f0(int p0, unsigned char p1, unsigned long long p2)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   return acc;
}

static unsigned f1(int p0, unsigned char p1, unsigned long long p2)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   return acc;
}

static unsigned f2(int p0, unsigned char p1, unsigned long long p2)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   return acc;
}

typedef unsigned (*fn)(int, unsigned char, unsigned long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, int p0, unsigned char p1, unsigned long long p2)
{
   unsigned acc = g(p0, p1, p2);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-5304, 227, 14548310101979050064ULL);
   acc = acc * 31u + choose(pick)(-5304, 227, 14548310101979050064ULL);
   acc = acc * 31u + relay(tab[pick % 3], -5304, 227, 14548310101979050064ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
