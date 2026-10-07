// SPDX-License-Identifier: GPL-3.0
// cctest_fp_a19f7def.c --- cctest case fp_a19f7def
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3fd914ee */
/* @exp_ticks 0xe5 */
/* @sim_err 6.69 */
static unsigned f0(long long p0, short p1, long p2, unsigned long long p3, long p4, int p5, long long p6, long p7, int p8)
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
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned f1(long long p0, short p1, long p2, unsigned long long p3, long p4, int p5, long long p6, long p7, int p8)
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
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 14u;
   acc = acc * 31u + (unsigned)(p7) * 16u;
   acc = acc * 31u + (unsigned)(p8) * 18u;
   return acc;
}

static unsigned f2(long long p0, short p1, long p2, unsigned long long p3, long p4, int p5, long long p6, long p7, int p8)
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
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   return acc;
}

typedef unsigned (*fn)(long long, short, long, unsigned long long, long, int, long long, long, int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long long p0, short p1, long p2, unsigned long long p3, long p4, int p5, long long p6, long p7, int p8)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)(p5) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p7) * 9u;
   acc = acc * 31u + (unsigned)(p8) * 10u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-696128842392677555LL, -23396, 817033573L, 10133316841821707096ULL, -231116459L, 680, -2468158874527841586LL, 1240475691L, -21345);
   acc = acc * 31u + choose(pick)(-696128842392677555LL, -23396, 817033573L, 10133316841821707096ULL, -231116459L, 680, -2468158874527841586LL, 1240475691L, -21345);
   acc = acc * 31u + relay(tab[pick % 3], -696128842392677555LL, -23396, 817033573L, 10133316841821707096ULL, -231116459L, 680, -2468158874527841586LL, 1240475691L, -21345);
   return (int)(acc & 0x3FFFFFFFu);
}
