// SPDX-License-Identifier: GPL-3.0
// cctest_abi_b209ddf4.c --- cctest case abi_b209ddf4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2c089002 */
/* @exp_ticks 0x2bf */
/* @sim_err 6.19 */
struct w3 {
   int f0;
   int f1;
   int f2;
};

static struct w3 mk3(int a0, int a1, int a2)
{
   struct w3 s;

   s.f0 = a0;
   s.f1 = a1;
   s.f2 = a2;
   return s;
}

struct w4 {
   int f0;
   int f1;
   int f2;
   int f3;
};

static struct w4 mk4(int a0, int a1, int a2, int a3)
{
   struct w4 s;

   s.f0 = a0;
   s.f1 = a1;
   s.f2 = a2;
   s.f3 = a3;
   return s;
}


static unsigned wide(unsigned long long p0, long long p1, struct w3 p2, unsigned int p3, unsigned int p4, struct w4 p5, unsigned short p6, unsigned int p7, struct w4 p8, signed char p9)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   acc = acc * 31u + (unsigned)p8.f3 * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned (*const via)(unsigned long long, long long, struct w3, unsigned int, unsigned int, struct w4, unsigned short, unsigned int, struct w4, signed char) = wide;

static unsigned mix(unsigned long long p0, long long p1, struct w3 p2, unsigned int p3, unsigned int p4, struct w4 p5, unsigned short p6, unsigned int p7, struct w4 p8, signed char p9)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   acc = acc * 31u + (unsigned)p8.f3 * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned spin(int depth, unsigned long long p0, long long p1, struct w3 p2, unsigned int p3, unsigned int p4, struct w4 p5, unsigned short p6, unsigned int p7, struct w4 p8, signed char p9)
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

   acc = acc * 31u + wide(1024048222799780171ULL, -2270888665395218437LL, mk3(2330, -468, 2187), 878711793u, 672188028u, mk4(3832, -3574, 3282, 2995), 2434, 737098577u, mk4(2512, 3883, -4320, 3489), 20);
   acc = acc * 31u + via(1024048222799780171ULL, -2270888665395218437LL, mk3(2330, -468, 2187), 878711793u, 672188028u, mk4(3832, -3574, 3282, 2995), 2434, 737098577u, mk4(2512, 3883, -4320, 3489), 20);
   acc = acc * 31u + spin(4, 1024048222799780171ULL, -2270888665395218437LL, mk3(2330, -468, 2187), 878711793u, 672188028u, mk4(3832, -3574, 3282, 2995), 2434, 737098577u, mk4(2512, 3883, -4320, 3489), 20);
   acc = acc * 31u + mix(1024048222799780171ULL, -2270888665395218437LL, mk3(2330, -468, 2187), 878711793u, 672188028u, mk4(3832, -3574, 3282, 2995), 2434, 737098577u, mk4(2512, 3883, -4320, 3489), 20);
   return (int)(acc & 0x3FFFFFFFu);
}
