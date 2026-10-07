// SPDX-License-Identifier: GPL-3.0
// cctest_fp_241da445.c --- cctest case fp_241da445
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x638e9ca */
/* @exp_ticks 0x91 */
/* @sim_err 7.85 */
static unsigned f0(unsigned char p0, unsigned long long p1, unsigned int p2, long p3, long long p4)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   return acc;
}

static unsigned f1(unsigned char p0, unsigned long long p1, unsigned int p2, long p3, long long p4)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)(p3) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 10u;
   return acc;
}

static unsigned f2(unsigned char p0, unsigned long long p1, unsigned int p2, long p3, long long p4)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)(p3) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 15u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 15u;
   return acc;
}

typedef unsigned (*fn)(unsigned char, unsigned long long, unsigned int, long, long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, unsigned char p0, unsigned long long p1, unsigned int p2, long p3, long long p4)
{
   unsigned acc = g(p0, p1, p2, p3, p4);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)(p3) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 6u;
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
      acc = acc * 31u + tab[(pick + i) % 3](68, 17111676638283165919ULL, 2976330199u, -1756034137L, 4587140123535667182LL);
   acc = acc * 31u + choose(pick)(68, 17111676638283165919ULL, 2976330199u, -1756034137L, 4587140123535667182LL);
   acc = acc * 31u + relay(tab[pick % 3], 68, 17111676638283165919ULL, 2976330199u, -1756034137L, 4587140123535667182LL);
   return (int)(acc & 0x3FFFFFFFu);
}
