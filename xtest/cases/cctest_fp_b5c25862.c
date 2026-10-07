// SPDX-License-Identifier: GPL-3.0
// cctest_fp_b5c25862.c --- cctest case fp_b5c25862
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xaa59a5 */
/* @exp_ticks 0xb4 */
/* @sim_err 6.38 */
static unsigned f0(long p0, unsigned int p1, short p2, int p3, long long p4, unsigned long long p5, int p6, long p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned f1(long p0, unsigned int p1, short p2, int p3, long long p4, unsigned long long p5, int p6, long p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p6) * 14u;
   acc = acc * 31u + (unsigned)(p7) * 16u;
   return acc;
}

static unsigned f2(long p0, unsigned int p1, short p2, int p3, long long p4, unsigned long long p5, int p6, long p7)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   return acc;
}

typedef unsigned (*fn)(long, unsigned int, short, int, long long, unsigned long long, int, long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long p0, unsigned int p1, short p2, int p3, long long p4, unsigned long long p5, int p6, long p7)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 6u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-1449351519L, 1286309836u, -9141, 26181, 2633715138511378881LL, 13939844451428190660ULL, 27089, 1149765665L);
   acc = acc * 31u + choose(pick)(-1449351519L, 1286309836u, -9141, 26181, 2633715138511378881LL, 13939844451428190660ULL, 27089, 1149765665L);
   acc = acc * 31u + relay(tab[pick % 3], -1449351519L, 1286309836u, -9141, 26181, 2633715138511378881LL, 13939844451428190660ULL, 27089, 1149765665L);
   return (int)(acc & 0x3FFFFFFFu);
}
