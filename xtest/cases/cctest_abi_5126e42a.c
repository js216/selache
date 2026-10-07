// SPDX-License-Identifier: GPL-3.0
// cctest_abi_5126e42a.c --- cctest case abi_5126e42a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x138fdf01 */
/* @exp_ticks 0x28e */
/* @sim_err 5.81 */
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


static unsigned wide(unsigned int p0, long p1, long long p2, unsigned long long p3, unsigned long long p4, struct w5 p5, unsigned long long p6, struct w2 p7, long long p8, unsigned char p9, unsigned short p10, struct w2 p11, unsigned long long p12, long long p13)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p5.f4 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)p11.f0 * 12u;
   acc = acc * 31u + (unsigned)p11.f1 * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 >> 32) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p13 >> 32) * 14u;
   return acc;
}

static unsigned (*const via)(unsigned int, long, long long, unsigned long long, unsigned long long, struct w5, unsigned long long, struct w2, long long, unsigned char, unsigned short, struct w2, unsigned long long, long long) = wide;

static unsigned mix(unsigned int p0, long p1, long long p2, unsigned long long p3, unsigned long long p4, struct w5 p5, unsigned long long p6, struct w2 p7, long long p8, unsigned char p9, unsigned short p10, struct w2 p11, unsigned long long p12, long long p13)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p5.f4 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)p11.f0 * 12u;
   acc = acc * 31u + (unsigned)p11.f1 * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 >> 32) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p13 & 0xFFFFFFFFu) * 14u;
   acc = acc * 31u + (unsigned)((unsigned long long)p13 >> 32) * 14u;
   return acc;
}

static unsigned spin(int depth, unsigned int p0, long p1, long long p2, unsigned long long p3, unsigned long long p4, struct w5 p5, unsigned long long p6, struct w2 p7, long long p8, unsigned char p9, unsigned short p10, struct w2 p11, unsigned long long p12, long long p13)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(3551568743u, -423860713L, -233485098702561163LL, 16205620625562934774ULL, 11234274408038212563ULL, mk5(-4417, -485, 3167, 191, 2879), 10179241184470063651ULL, mk2(1706, 4066), -1391239552619082365LL, 41, 61868, mk2(1478, -4318), 3212798630923553946ULL, 3382182169566082594LL);
   acc = acc * 31u + via(3551568743u, -423860713L, -233485098702561163LL, 16205620625562934774ULL, 11234274408038212563ULL, mk5(-4417, -485, 3167, 191, 2879), 10179241184470063651ULL, mk2(1706, 4066), -1391239552619082365LL, 41, 61868, mk2(1478, -4318), 3212798630923553946ULL, 3382182169566082594LL);
   acc = acc * 31u + spin(1, 3551568743u, -423860713L, -233485098702561163LL, 16205620625562934774ULL, 11234274408038212563ULL, mk5(-4417, -485, 3167, 191, 2879), 10179241184470063651ULL, mk2(1706, 4066), -1391239552619082365LL, 41, 61868, mk2(1478, -4318), 3212798630923553946ULL, 3382182169566082594LL);
   acc = acc * 31u + mix(3551568743u, -423860713L, -233485098702561163LL, 16205620625562934774ULL, 11234274408038212563ULL, mk5(-4417, -485, 3167, 191, 2879), 10179241184470063651ULL, mk2(1706, 4066), -1391239552619082365LL, 41, 61868, mk2(1478, -4318), 3212798630923553946ULL, 3382182169566082594LL);
   return (int)(acc & 0x3FFFFFFFu);
}
