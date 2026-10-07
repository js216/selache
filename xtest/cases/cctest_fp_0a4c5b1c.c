// SPDX-License-Identifier: GPL-3.0
// cctest_fp_0a4c5b1c.c --- cctest case fp_0a4c5b1c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x340d3933 */
/* @exp_ticks 0x5e */
/* @sim_err 8.51 */
static unsigned f0(unsigned char p0, long p1, int p2, unsigned char p3, unsigned char p4)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   return acc;
}

static unsigned f1(unsigned char p0, long p1, int p2, unsigned char p3, unsigned char p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   return acc;
}

static unsigned f2(unsigned char p0, long p1, int p2, unsigned char p3, unsigned char p4)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   return acc;
}

typedef unsigned (*fn)(unsigned char, long, int, unsigned char, unsigned char);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned char p0, long p1, int p2, unsigned char p3, unsigned char p4)
{
   unsigned acc = g(p0, p1, p2, p3, p4);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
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
      acc = acc * 31u + tab[(pick + i) % 3](220, 1954791017L, 3658, 101, 234);
   acc = acc * 31u + choose(pick)(220, 1954791017L, 3658, 101, 234);
   acc = acc * 31u + relay(tab[pick % 3], 220, 1954791017L, 3658, 101, 234);
   return (int)(acc & 0x3FFFFFFFu);
}
