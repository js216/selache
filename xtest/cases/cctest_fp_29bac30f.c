// SPDX-License-Identifier: GPL-3.0
// cctest_fp_29bac30f.c --- cctest case fp_29bac30f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x28822be9 */
/* @exp_ticks 0xa0 */
/* @sim_err 7.58 */
static unsigned f0(long long p0, long p1, unsigned char p2, long long p3, short p4, long p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned f1(long long p0, long p1, unsigned char p2, long long p3, short p4, long p5)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   return acc;
}

static unsigned f2(long long p0, long p1, unsigned char p2, long long p3, short p4, long p5)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   return acc;
}

typedef unsigned (*fn)(long long, long, unsigned char, long long, short, long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long long p0, long p1, unsigned char p2, long long p3, short p4, long p5)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 5u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-1087327081797310148LL, 342471078L, 145, 2111604260272334857LL, 17319, 1370157030L);
   acc = acc * 31u + choose(pick)(-1087327081797310148LL, 342471078L, 145, 2111604260272334857LL, 17319, 1370157030L);
   acc = acc * 31u + relay(tab[pick % 3], -1087327081797310148LL, 342471078L, 145, 2111604260272334857LL, 17319, 1370157030L);
   return (int)(acc & 0x3FFFFFFFu);
}
