// SPDX-License-Identifier: GPL-3.0
// cctest_fp_6eefecc3.c --- cctest case fp_6eefecc3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xcb302ce */
/* @exp_ticks 0x9c */
/* @sim_err 7.56 */
static unsigned f0(int p0, long p1, unsigned long long p2, unsigned int p3, int p4, unsigned long long p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   return acc;
}

static unsigned f1(int p0, long p1, unsigned long long p2, unsigned int p3, int p4, unsigned long long p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 12u;
   return acc;
}

static unsigned f2(int p0, long p1, unsigned long long p2, unsigned int p3, int p4, unsigned long long p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 18u;
   return acc;
}

typedef unsigned (*fn)(int, long, unsigned long long, unsigned int, int, unsigned long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, int p0, long p1, unsigned long long p2, unsigned int p3, int p4, unsigned long long p5)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-12043, 865917121L, 3102782896594144671ULL, 1994698781u, -22070, 12792145119841617100ULL);
   acc = acc * 31u + choose(pick)(-12043, 865917121L, 3102782896594144671ULL, 1994698781u, -22070, 12792145119841617100ULL);
   acc = acc * 31u + relay(tab[pick % 3], -12043, 865917121L, 3102782896594144671ULL, 1994698781u, -22070, 12792145119841617100ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
