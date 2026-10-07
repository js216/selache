// SPDX-License-Identifier: GPL-3.0
// cctest_abi_0c1d3c6d.c --- cctest case abi_0c1d3c6d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x365c42d3 */
/* @exp_ticks 0x378 */
/* @sim_err 6.00 */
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


static unsigned wide(struct w5 p0, int p1, struct w4 p2, long long p3, struct w5 p4, signed char p5, struct w3 p6, signed char p7, struct w2 p8, struct w5 p9, struct w5 p10, unsigned long p11, unsigned long p12)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)p4.f2 * 5u;
   acc = acc * 31u + (unsigned)p4.f3 * 5u;
   acc = acc * 31u + (unsigned)p4.f4 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p9.f0 * 10u;
   acc = acc * 31u + (unsigned)p9.f1 * 10u;
   acc = acc * 31u + (unsigned)p9.f2 * 10u;
   acc = acc * 31u + (unsigned)p9.f3 * 10u;
   acc = acc * 31u + (unsigned)p9.f4 * 10u;
   acc = acc * 31u + (unsigned)p10.f0 * 11u;
   acc = acc * 31u + (unsigned)p10.f1 * 11u;
   acc = acc * 31u + (unsigned)p10.f2 * 11u;
   acc = acc * 31u + (unsigned)p10.f3 * 11u;
   acc = acc * 31u + (unsigned)p10.f4 * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   acc = acc * 31u + (unsigned)(p12) * 13u;
   return acc;
}

static unsigned (*const via)(struct w5, int, struct w4, long long, struct w5, signed char, struct w3, signed char, struct w2, struct w5, struct w5, unsigned long, unsigned long) = wide;

static unsigned mix(struct w5 p0, int p1, struct w4 p2, long long p3, struct w5 p4, signed char p5, struct w3 p6, signed char p7, struct w2 p8, struct w5 p9, struct w5 p10, unsigned long p11, unsigned long p12)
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
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)p4.f2 * 5u;
   acc = acc * 31u + (unsigned)p4.f3 * 5u;
   acc = acc * 31u + (unsigned)p4.f4 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p9.f0 * 10u;
   acc = acc * 31u + (unsigned)p9.f1 * 10u;
   acc = acc * 31u + (unsigned)p9.f2 * 10u;
   acc = acc * 31u + (unsigned)p9.f3 * 10u;
   acc = acc * 31u + (unsigned)p9.f4 * 10u;
   acc = acc * 31u + (unsigned)p10.f0 * 11u;
   acc = acc * 31u + (unsigned)p10.f1 * 11u;
   acc = acc * 31u + (unsigned)p10.f2 * 11u;
   acc = acc * 31u + (unsigned)p10.f3 * 11u;
   acc = acc * 31u + (unsigned)p10.f4 * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   acc = acc * 31u + (unsigned)(p12) * 13u;
   return acc;
}

static unsigned spin(int depth, struct w5 p0, int p1, struct w4 p2, long long p3, struct w5 p4, signed char p5, struct w3 p6, signed char p7, struct w2 p8, struct w5 p9, struct w5 p10, unsigned long p11, unsigned long p12)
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

   acc = acc * 31u + wide(mk5(2166, 2362, 2365, -1101, 2092), -2420, mk4(-1290, 4890, 3237, 534), -635192406383340324LL, mk5(1738, 601, -448, -3875, 4704), -57, mk3(4184, 38, -4757), -64, mk2(2092, -1806), mk5(-20, -1744, 1445, -3114, 659), mk5(4158, 542, 2908, -1912, -2119), 3633328492UL, 158159935UL);
   acc = acc * 31u + via(mk5(2166, 2362, 2365, -1101, 2092), -2420, mk4(-1290, 4890, 3237, 534), -635192406383340324LL, mk5(1738, 601, -448, -3875, 4704), -57, mk3(4184, 38, -4757), -64, mk2(2092, -1806), mk5(-20, -1744, 1445, -3114, 659), mk5(4158, 542, 2908, -1912, -2119), 3633328492UL, 158159935UL);
   acc = acc * 31u + spin(2, mk5(2166, 2362, 2365, -1101, 2092), -2420, mk4(-1290, 4890, 3237, 534), -635192406383340324LL, mk5(1738, 601, -448, -3875, 4704), -57, mk3(4184, 38, -4757), -64, mk2(2092, -1806), mk5(-20, -1744, 1445, -3114, 659), mk5(4158, 542, 2908, -1912, -2119), 3633328492UL, 158159935UL);
   acc = acc * 31u + mix(mk5(2166, 2362, 2365, -1101, 2092), -2420, mk4(-1290, 4890, 3237, 534), -635192406383340324LL, mk5(1738, 601, -448, -3875, 4704), -57, mk3(4184, 38, -4757), -64, mk2(2092, -1806), mk5(-20, -1744, 1445, -3114, 659), mk5(4158, 542, 2908, -1912, -2119), 3633328492UL, 158159935UL);
   return (int)(acc & 0x3FFFFFFFu);
}
