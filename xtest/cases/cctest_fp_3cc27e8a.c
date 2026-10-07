// SPDX-License-Identifier: GPL-3.0
// cctest_fp_3cc27e8a.c --- cctest case fp_3cc27e8a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf3a3331 */
/* @exp_ticks 0x68 */
/* @sim_err 8.44 */
static unsigned f0(long p0, long p1, long p2, unsigned long long p3)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   return acc;
}

static unsigned f1(long p0, long p1, long p2, unsigned long long p3)
{
   unsigned acc = 1u;

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 4u;
   acc = acc * 31u + (unsigned)(p2) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 8u;
   return acc;
}

static unsigned f2(long p0, long p1, long p2, unsigned long long p3)
{
   unsigned acc = 2u;

   acc = acc * 31u + (unsigned)(p0) * 3u;
   acc = acc * 31u + (unsigned)(p1) * 6u;
   acc = acc * 31u + (unsigned)(p2) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 12u;
   return acc;
}

typedef unsigned (*fn)(long, long, long, unsigned long long);

static fn tab[3] = {f0, f1, f2};
static volatile int pick = 1;

/* Called through a pointer, and calling through one in turn: the
   parameters have to survive the inner indirect call. */
static unsigned relay(fn g, long p0, long p1, long p2, unsigned long long p3)
{
   unsigned acc = g(p0, p1, p2, p3);

   acc = acc * 31u + (unsigned)(p0) * 2u;
   acc = acc * 31u + (unsigned)(p1) * 3u;
   acc = acc * 31u + (unsigned)(p2) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 5u;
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
      acc = acc * 31u + tab[(pick + i) % 3](-423860713L, -475631914L, 414069640L, 17277515318175959406ULL);
   acc = acc * 31u + choose(pick)(-423860713L, -475631914L, 414069640L, 17277515318175959406ULL);
   acc = acc * 31u + relay(tab[pick % 3], -423860713L, -475631914L, 414069640L, 17277515318175959406ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
