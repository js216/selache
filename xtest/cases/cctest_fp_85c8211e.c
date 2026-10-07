// SPDX-License-Identifier: GPL-3.0
// cctest_fp_85c8211e.c --- cctest case fp_85c8211e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x97973e9 */
/* @exp_ticks 0x68 */
/* @sim_err 8.58 */
static unsigned f0(int p0, short p1, short p2, int p3, short p4, int p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned f1(int p0, short p1, short p2, int p3, short p4, int p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   return acc;
}

static unsigned f2(int p0, short p1, short p2, int p3, short p4, int p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   return acc;
}

typedef unsigned (*fn)(int, short, short, int, short, int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, int p0, short p1, short p2, int p3, short p4, int p5)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-23409, 2976, -17534, 8736, -22403, 17586);
   acc = acc * 31u + choose(pick)(-23409, 2976, -17534, 8736, -22403, 17586);
   acc = acc * 31u + relay(tab[pick % 3], -23409, 2976, -17534, 8736, -22403, 17586);
   return (int)(acc & 0x3FFFFFFFu);
}
