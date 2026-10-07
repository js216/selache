// SPDX-License-Identifier: GPL-3.0
// cctest_abi_d62c3fd4.c --- cctest case abi_d62c3fd4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x137c29f7 */
/* @exp_ticks 0x176 */
/* @sim_err 6.59 */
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


static unsigned wide(unsigned short p0, unsigned long p1, struct w2 p2, int p3, struct w2 p4, short p5, struct w3 p6, unsigned long p7, unsigned long long p8, signed char p9)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned (*const via)(unsigned short, unsigned long, struct w2, int, struct w2, short, struct w3, unsigned long, unsigned long long, signed char) = wide;

static unsigned mix(unsigned short p0, unsigned long p1, struct w2 p2, int p3, struct w2 p4, short p5, struct w3 p6, unsigned long p7, unsigned long long p8, signed char p9)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned spin(int depth, unsigned short p0, unsigned long p1, struct w2 p2, int p3, struct w2 p4, short p5, struct w3 p6, unsigned long p7, unsigned long long p8, signed char p9)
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

   acc = acc * 31u + wide(12893, 1258970899UL, mk2(-4346, 3249), -28370, mk2(4509, -4277), 7395, mk3(4269, -192, -3239), 3573587691UL, 17250778740908764339ULL, 64);
   acc = acc * 31u + via(12893, 1258970899UL, mk2(-4346, 3249), -28370, mk2(4509, -4277), 7395, mk3(4269, -192, -3239), 3573587691UL, 17250778740908764339ULL, 64);
   acc = acc * 31u + spin(2, 12893, 1258970899UL, mk2(-4346, 3249), -28370, mk2(4509, -4277), 7395, mk3(4269, -192, -3239), 3573587691UL, 17250778740908764339ULL, 64);
   acc = acc * 31u + mix(12893, 1258970899UL, mk2(-4346, 3249), -28370, mk2(4509, -4277), 7395, mk3(4269, -192, -3239), 3573587691UL, 17250778740908764339ULL, 64);
   return (int)(acc & 0x3FFFFFFFu);
}
