// SPDX-License-Identifier: GPL-3.0
// cctest_fp_d702f24b.c --- cctest case fp_d702f24b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x376e227b */
/* @exp_ticks 0xa8 */
/* @sim_err 6.97 */
static unsigned f0(unsigned int p0, long p1, unsigned long long p2, unsigned long long p3, int p4, long p5, short p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned f1(unsigned int p0, long p1, unsigned long long p2, unsigned long long p3, int p4, long p5, short p6)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   acc = acc * 31u + (unsigned)(p5) * 12u;
   acc = acc * 31u + (unsigned)(p6) * 14u;
   return acc;
}

static unsigned f2(unsigned int p0, long p1, unsigned long long p2, unsigned long long p3, int p4, long p5, short p6)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   acc = acc * 31u + (unsigned)(p5) * 18u;
   acc = acc * 31u + (unsigned)(p6) * 21u;
   return acc;
}

typedef unsigned (*fn)(unsigned int, long, unsigned long long, unsigned long long, int, long, short);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned int p0, long p1, unsigned long long p2, unsigned long long p3, int p4, long p5, short p6)
{
   unsigned acc = g(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p4) * 6u;
   acc = acc * 31u + (unsigned)(p5) * 7u;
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
      acc = acc * 31u + tab[(pick + i) % 3](3632406480u, 411762831L, 1332207447147372185ULL, 18193384514766215051ULL, -24685, 357448026L, -27876);
   acc = acc * 31u + choose(pick)(3632406480u, 411762831L, 1332207447147372185ULL, 18193384514766215051ULL, -24685, 357448026L, -27876);
   acc = acc * 31u + relay(tab[pick % 3], 3632406480u, 411762831L, 1332207447147372185ULL, 18193384514766215051ULL, -24685, 357448026L, -27876);
   return (int)(acc & 0x3FFFFFFFu);
}
