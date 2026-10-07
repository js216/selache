// SPDX-License-Identifier: GPL-3.0
// cctest_fp_8912265d.c --- cctest case fp_8912265d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3b609f9d */
/* @exp_ticks 0xa5 */
/* @sim_err 6.92 */
static unsigned f0(long p0, int p1, int p2, unsigned char p3, short p4, unsigned char p5, unsigned long long p6, short p7, short p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned f1(long p0, int p1, int p2, unsigned char p3, short p4, unsigned char p5, unsigned long long p6, short p7, short p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 14u;
   acc = acc * 31u + (unsigned)(p7) * 16u;
   acc = acc * 31u + (unsigned)(p8) * 18u;
   return acc;
}

static unsigned f2(long p0, int p1, int p2, unsigned char p3, short p4, unsigned char p5, unsigned long long p6, short p7, short p8)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 21u;
   acc = acc * 31u + (unsigned)(p7) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   return acc;
}

typedef unsigned (*fn)(long, int, int, unsigned char, short, unsigned char, unsigned long long, short, short);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long p0, int p1, int p2, unsigned char p3, short p4, unsigned char p5, unsigned long long p6, short p7, short p8)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-1719635552L, -12963, 1730, 63, 16957, 16, 5114291305408711075ULL, 10236, 11847);
   acc = acc * 31u + choose(pick)(-1719635552L, -12963, 1730, 63, 16957, 16, 5114291305408711075ULL, 10236, 11847);
   acc = acc * 31u + relay(tab[pick % 3], -1719635552L, -12963, 1730, 63, 16957, 16, 5114291305408711075ULL, 10236, 11847);
   return (int)(acc & 0x3FFFFFFFu);
}
