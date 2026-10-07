// SPDX-License-Identifier: GPL-3.0
// cctest_abi_253223b9.c --- cctest case abi_253223b9
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x6466b29 */
/* @exp_ticks 0x184 */
/* @sim_err 7.03 */
struct w5 {
   int f0;
   int f1;
   int f2;
   int f3;
   int f4;
};

static struct w5 mk5(int a0, int a1, int a2, int a3, int a4)
{
   struct w5 s;

   s.f0 = a0;
   s.f1 = a1;
   s.f2 = a2;
   s.f3 = a3;
   s.f4 = a4;
   return s;
}


static unsigned wide(unsigned long p0, long long p1, struct w5 p2, unsigned long p3, signed char p4, signed char p5, unsigned int p6, int p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)p2.f4 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned (*const via)(unsigned long, long long, struct w5, unsigned long, signed char, signed char, unsigned int, int) = wide;

static unsigned mix(unsigned long p0, long long p1, struct w5 p2, unsigned long p3, signed char p4, signed char p5, unsigned int p6, int p7)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)p2.f4 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned spin(int depth, unsigned long p0, long long p1, struct w5 p2, unsigned long p3, signed char p4, signed char p5, unsigned int p6, int p7)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(1647992513UL, -4369257879895781978LL, mk5(-438, 2728, -458, 982, 3772), 3482577605UL, 77, -53, 3038761947u, -19793);
   acc = acc * 31u + via(1647992513UL, -4369257879895781978LL, mk5(-438, 2728, -458, 982, 3772), 3482577605UL, 77, -53, 3038761947u, -19793);
   acc = acc * 31u + spin(3, 1647992513UL, -4369257879895781978LL, mk5(-438, 2728, -458, 982, 3772), 3482577605UL, 77, -53, 3038761947u, -19793);
   acc = acc * 31u + mix(1647992513UL, -4369257879895781978LL, mk5(-438, 2728, -458, 982, 3772), 3482577605UL, 77, -53, 3038761947u, -19793);
   return (int)(acc & 0x3FFFFFFFu);
}
