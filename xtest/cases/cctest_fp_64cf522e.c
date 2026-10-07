// SPDX-License-Identifier: GPL-3.0
// cctest_fp_64cf522e.c --- cctest case fp_64cf522e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6da5789 */
/* @exp_ticks 0xe3 */
/* @sim_err 6.77 */
static unsigned f0(unsigned long long p0, short p1, long long p2, unsigned int p3, long p4, short p5, unsigned int p6, long long p7, int p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned f1(unsigned long long p0, short p1, long long p2, unsigned int p3, long p4, short p5, unsigned int p6, long long p7, int p8)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   acc = acc * 31u + (unsigned)(p6) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 16u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 16u;
   acc = acc * 31u + (unsigned)(p8) * 18u;
   return acc;
}

static unsigned f2(unsigned long long p0, short p1, long long p2, unsigned int p3, long p4, short p5, unsigned int p6, long long p7, int p8)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 24u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 24u;
   acc = acc * 31u + (unsigned)(p8) * 27u;
   return acc;
}

typedef unsigned (*fn)(unsigned long long, short, long long, unsigned int, long, short, unsigned int, long long, int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned long long p0, short p1, long long p2, unsigned int p3, long p4, short p5, unsigned int p6, long long p7, int p8)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)(p5) * 7u;
   acc = acc * 31u + (unsigned)(p6) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 9u;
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
      acc = acc * 31u + tab[(pick + i) % 3](4667175085678918868ULL, -2812, 1326875463922071479LL, 3676502612u, 688959282L, 741, 2027439857u, 277890305824820567LL, 6566);
   acc = acc * 31u + choose(pick)(4667175085678918868ULL, -2812, 1326875463922071479LL, 3676502612u, 688959282L, 741, 2027439857u, 277890305824820567LL, 6566);
   acc = acc * 31u + relay(tab[pick % 3], 4667175085678918868ULL, -2812, 1326875463922071479LL, 3676502612u, 688959282L, 741, 2027439857u, 277890305824820567LL, 6566);
   return (int)(acc & 0x3FFFFFFFu);
}
