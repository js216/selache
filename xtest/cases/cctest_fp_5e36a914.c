// SPDX-License-Identifier: GPL-3.0
// cctest_fp_5e36a914.c --- cctest case fp_5e36a914
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x31001cfa */
/* @exp_ticks 0xb9 */
/* @sim_err 6.94 */
static unsigned f0(unsigned int p0, long p1, long long p2, unsigned int p3, unsigned int p4, long p5, unsigned char p6, unsigned long long p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   return acc;
}

static unsigned f1(unsigned int p0, long p1, long long p2, unsigned int p3, unsigned int p4, long p5, unsigned char p6, unsigned long long p7)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   acc = acc * 31u + (unsigned)(p6) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 16u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 16u;
   return acc;
}

static unsigned f2(unsigned int p0, long p1, long long p2, unsigned int p3, unsigned int p4, long p5, unsigned char p6, unsigned long long p7)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 24u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 24u;
   return acc;
}

typedef unsigned (*fn)(unsigned int, long, long long, unsigned int, unsigned int, long, unsigned char, unsigned long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned int p0, long p1, long long p2, unsigned int p3, unsigned int p4, long p5, unsigned char p6, unsigned long long p7)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)(p5) * 7u;
   acc = acc * 31u + (unsigned)(p6) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 9u;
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
      acc = acc * 31u + tab[(pick + i) % 3](676737391u, 1193614983L, 3795014632423241838LL, 3598864484u, 1911325970u, -148982577L, 137, 549310374914266447ULL);
   acc = acc * 31u + choose(pick)(676737391u, 1193614983L, 3795014632423241838LL, 3598864484u, 1911325970u, -148982577L, 137, 549310374914266447ULL);
   acc = acc * 31u + relay(tab[pick % 3], 676737391u, 1193614983L, 3795014632423241838LL, 3598864484u, 1911325970u, -148982577L, 137, 549310374914266447ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
