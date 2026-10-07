// SPDX-License-Identifier: GPL-3.0
// cctest_fp_0653ebf9.c --- cctest case fp_0653ebf9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2f5815ec */
/* @exp_ticks 0xb8 */
/* @sim_err 6.50 */
static unsigned f0(long p0, unsigned char p1, long p2, unsigned long long p3, unsigned int p4, long long p5, int p6, unsigned int p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned f1(long p0, unsigned char p1, long p2, unsigned long long p3, unsigned int p4, long long p5, int p6, unsigned int p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p6) * 14u;
   acc = acc * 31u + (unsigned)(p7) * 16u;
   return acc;
}

static unsigned f2(long p0, unsigned char p1, long p2, unsigned long long p3, unsigned int p4, long long p5, int p6, unsigned int p7)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   return acc;
}

typedef unsigned (*fn)(long, unsigned char, long, unsigned long long, unsigned int, long long, int, unsigned int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long p0, unsigned char p1, long p2, unsigned long long p3, unsigned int p4, long long p5, int p6, unsigned int p7)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p6) * 8u;
   acc = acc * 31u + (unsigned)(p7) * 9u;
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
      acc = acc * 31u + tab[(pick + i) % 3](1213520974L, 9, -432990778L, 2575255232817108745ULL, 1770558579u, -1624913368376922698LL, 10526, 1600592920u);
   acc = acc * 31u + choose(pick)(1213520974L, 9, -432990778L, 2575255232817108745ULL, 1770558579u, -1624913368376922698LL, 10526, 1600592920u);
   acc = acc * 31u + relay(tab[pick % 3], 1213520974L, 9, -432990778L, 2575255232817108745ULL, 1770558579u, -1624913368376922698LL, 10526, 1600592920u);
   return (int)(acc & 0x3FFFFFFFu);
}
