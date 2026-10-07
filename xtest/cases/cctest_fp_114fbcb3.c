// SPDX-License-Identifier: GPL-3.0
// cctest_fp_114fbcb3.c --- cctest case fp_114fbcb3
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2a257776 */
/* @exp_ticks 0xa9 */
/* @sim_err 6.96 */
static unsigned f0(short p0, int p1, long long p2, int p3, int p4, long long p5, unsigned char p6)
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
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned f1(short p0, int p1, long long p2, int p3, int p4, long long p5, unsigned char p6)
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
   acc = acc * 31u + (unsigned)(p6) * 14u;
   return acc;
}

static unsigned f2(short p0, int p1, long long p2, int p3, int p4, long long p5, unsigned char p6)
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
   acc = acc * 31u + (unsigned)(p6) * 21u;
   return acc;
}

typedef unsigned (*fn)(short, int, long long, int, int, long long, unsigned char);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, short p0, int p1, long long p2, int p3, int p4, long long p5, unsigned char p6)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p6) * 8u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-1762, -23172, 3878661048859919049LL, 4859, 25778, 3959667538791540093LL, 164);
   acc = acc * 31u + choose(pick)(-1762, -23172, 3878661048859919049LL, 4859, 25778, 3959667538791540093LL, 164);
   acc = acc * 31u + relay(tab[pick % 3], -1762, -23172, 3878661048859919049LL, 4859, 25778, 3959667538791540093LL, 164);
   return (int)(acc & 0x3FFFFFFFu);
}
