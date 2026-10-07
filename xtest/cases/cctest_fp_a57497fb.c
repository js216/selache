// SPDX-License-Identifier: GPL-3.0
// cctest_fp_a57497fb.c --- cctest case fp_a57497fb
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2addf2c8 */
/* @exp_ticks 0x78 */
/* @sim_err 8.33 */
static unsigned f0(unsigned char p0, int p1, long long p2, long p3, unsigned int p4)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   return acc;
}

static unsigned f1(unsigned char p0, int p1, long long p2, long p3, unsigned int p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)(p4) * 10u;
   return acc;
}

static unsigned f2(unsigned char p0, int p1, long long p2, long p3, unsigned int p4)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)(p4) * 15u;
   return acc;
}

typedef unsigned (*fn)(unsigned char, int, long long, long, unsigned int);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned char p0, int p1, long long p2, long p3, unsigned int p4)
{
   unsigned acc = g(p0, p1, p2, p3, p4);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 4u;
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
      acc = acc * 31u + tab[(pick + i) % 3](209, 6267, -1391239552619082365LL, -1650663326L, 2027315742u);
   acc = acc * 31u + choose(pick)(209, 6267, -1391239552619082365LL, -1650663326L, 2027315742u);
   acc = acc * 31u + relay(tab[pick % 3], 209, 6267, -1391239552619082365LL, -1650663326L, 2027315742u);
   return (int)(acc & 0x3FFFFFFFu);
}
