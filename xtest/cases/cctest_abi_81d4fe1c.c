// SPDX-License-Identifier: GPL-3.0
// cctest_abi_81d4fe1c.c --- cctest case abi_81d4fe1c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3d321ae5 */
/* @exp_ticks 0x1e2 */
/* @sim_err 6.15 */
struct w2 {
   int f0;
   int f1;
};

static struct w2 mk2(int a0, int a1)
{
   struct w2 s;

   s.f0 = a0;
   s.f1 = a1;
   return s;
}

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


static unsigned wide(signed char p0, long long p1, struct w2 p2, unsigned int p3, long long p4, struct w5 p5, unsigned long long p6, unsigned int p7, int p8, struct w5 p9)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p5.f4 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)p9.f0 * 10u;
   acc = acc * 31u + (unsigned)p9.f1 * 10u;
   acc = acc * 31u + (unsigned)p9.f2 * 10u;
   acc = acc * 31u + (unsigned)p9.f3 * 10u;
   acc = acc * 31u + (unsigned)p9.f4 * 10u;
   return acc;
}

static unsigned (*const via)(signed char, long long, struct w2, unsigned int, long long, struct w5, unsigned long long, unsigned int, int, struct w5) = wide;

static unsigned mix(signed char p0, long long p1, struct w2 p2, unsigned int p3, long long p4, struct w5 p5, unsigned long long p6, unsigned int p7, int p8, struct w5 p9)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p5.f4 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)p9.f0 * 10u;
   acc = acc * 31u + (unsigned)p9.f1 * 10u;
   acc = acc * 31u + (unsigned)p9.f2 * 10u;
   acc = acc * 31u + (unsigned)p9.f3 * 10u;
   acc = acc * 31u + (unsigned)p9.f4 * 10u;
   return acc;
}

static unsigned spin(int depth, signed char p0, long long p1, struct w2 p2, unsigned int p3, long long p4, struct w5 p5, unsigned long long p6, unsigned int p7, int p8, struct w5 p9)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(-7, -4199447174011727568LL, mk2(93, -413), 178868493u, -4534883502275064557LL, mk5(-3353, 3244, -1884, 4684, -3101), 3391450475967668627ULL, 440849160u, 10127, mk5(-4204, 2408, 4664, 1251, -1768));
   acc = acc * 31u + via(-7, -4199447174011727568LL, mk2(93, -413), 178868493u, -4534883502275064557LL, mk5(-3353, 3244, -1884, 4684, -3101), 3391450475967668627ULL, 440849160u, 10127, mk5(-4204, 2408, 4664, 1251, -1768));
   acc = acc * 31u + spin(1, -7, -4199447174011727568LL, mk2(93, -413), 178868493u, -4534883502275064557LL, mk5(-3353, 3244, -1884, 4684, -3101), 3391450475967668627ULL, 440849160u, 10127, mk5(-4204, 2408, 4664, 1251, -1768));
   acc = acc * 31u + mix(-7, -4199447174011727568LL, mk2(93, -413), 178868493u, -4534883502275064557LL, mk5(-3353, 3244, -1884, 4684, -3101), 3391450475967668627ULL, 440849160u, 10127, mk5(-4204, 2408, 4664, 1251, -1768));
   return (int)(acc & 0x3FFFFFFFu);
}
