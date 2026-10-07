// SPDX-License-Identifier: GPL-3.0
// cctest_abi_cae96308.c --- cctest case abi_cae96308
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x24601f5a */
/* @exp_ticks 0x3e4 */
/* @sim_err 6.32 */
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


static unsigned wide(struct w5 p0, struct w4 p1, unsigned char p2, long long p3, unsigned short p4, struct w4 p5, long long p6, long long p7, unsigned short p8, signed char p9, signed char p10, signed char p11, unsigned long long p12)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 >> 32) * 13u;
   return acc;
}

static unsigned (*const via)(struct w5, struct w4, unsigned char, long long, unsigned short, struct w4, long long, long long, unsigned short, signed char, signed char, signed char, unsigned long long) = wide;

static unsigned mix(struct w5 p0, struct w4 p1, unsigned char p2, long long p3, unsigned short p4, struct w4 p5, long long p6, long long p7, unsigned short p8, signed char p9, signed char p10, signed char p11, unsigned long long p12)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 & 0xFFFFFFFFu) * 13u;
   acc = acc * 31u + (unsigned)((unsigned long long)p12 >> 32) * 13u;
   return acc;
}

static unsigned spin(int depth, struct w5 p0, struct w4 p1, unsigned char p2, long long p3, unsigned short p4, struct w4 p5, long long p6, long long p7, unsigned short p8, signed char p9, signed char p10, signed char p11, unsigned long long p12)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(mk5(3558, 3354, -2592, -4123, 3676), mk4(-4737, -4813, -585, -2691), 64, 1088317897084693959LL, 2716, mk4(3343, -4633, -4541, 4199), 1029973056667523547LL, 3437737746729797556LL, 14516, 63, -21, 107, 5111521248408103896ULL);
   acc = acc * 31u + via(mk5(3558, 3354, -2592, -4123, 3676), mk4(-4737, -4813, -585, -2691), 64, 1088317897084693959LL, 2716, mk4(3343, -4633, -4541, 4199), 1029973056667523547LL, 3437737746729797556LL, 14516, 63, -21, 107, 5111521248408103896ULL);
   acc = acc * 31u + spin(4, mk5(3558, 3354, -2592, -4123, 3676), mk4(-4737, -4813, -585, -2691), 64, 1088317897084693959LL, 2716, mk4(3343, -4633, -4541, 4199), 1029973056667523547LL, 3437737746729797556LL, 14516, 63, -21, 107, 5111521248408103896ULL);
   acc = acc * 31u + mix(mk5(3558, 3354, -2592, -4123, 3676), mk4(-4737, -4813, -585, -2691), 64, 1088317897084693959LL, 2716, mk4(3343, -4633, -4541, 4199), 1029973056667523547LL, 3437737746729797556LL, 14516, 63, -21, 107, 5111521248408103896ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
