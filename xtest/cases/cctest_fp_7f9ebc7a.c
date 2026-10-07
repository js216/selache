// SPDX-License-Identifier: GPL-3.0
// cctest_fp_7f9ebc7a.c --- cctest case fp_7f9ebc7a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xb126c7 */
/* @exp_ticks 0x48 */
/* @sim_err 6.53 */
static unsigned f0(short p0, unsigned char p1, long p2)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   return acc;
}

static unsigned f1(short p0, unsigned char p1, long p2)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   return acc;
}

static unsigned f2(short p0, unsigned char p1, long p2)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   return acc;
}

typedef unsigned (*fn)(short, unsigned char, long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, short p0, unsigned char p1, long p2)
{
   unsigned acc = g(p0, p1, p2);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-28505, 18, -816210195L);
   acc = acc * 31u + choose(pick)(-28505, 18, -816210195L);
   acc = acc * 31u + relay(tab[pick % 3], -28505, 18, -816210195L);
   return (int)(acc & 0x3FFFFFFFu);
}
