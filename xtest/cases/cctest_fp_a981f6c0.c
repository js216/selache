// SPDX-License-Identifier: GPL-3.0
// cctest_fp_a981f6c0.c --- cctest case fp_a981f6c0
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8903e65 */
/* @exp_ticks 0x53 */
/* @sim_err 8.81 */
static unsigned f0(unsigned int p0, int p1, unsigned char p2, long p3)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   return acc;
}

static unsigned f1(unsigned int p0, int p1, unsigned char p2, long p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   return acc;
}

static unsigned f2(unsigned int p0, int p1, unsigned char p2, long p3)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   return acc;
}

typedef unsigned (*fn)(unsigned int, int, unsigned char, long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned int p0, int p1, unsigned char p2, long p3)
{
   unsigned acc = g(p0, p1, p2, p3);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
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
      acc = acc * 31u + tab[(pick + i) % 3](3922617021u, -7915, 58, 330957557L);
   acc = acc * 31u + choose(pick)(3922617021u, -7915, 58, 330957557L);
   acc = acc * 31u + relay(tab[pick % 3], 3922617021u, -7915, 58, 330957557L);
   return (int)(acc & 0x3FFFFFFFu);
}
