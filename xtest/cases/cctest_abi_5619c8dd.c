// SPDX-License-Identifier: GPL-3.0
// cctest_abi_5619c8dd.c --- cctest case abi_5619c8dd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d8a6635 */
/* @exp_ticks 0x2b3 */
/* @sim_err 5.84 */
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


static unsigned wide(short p0, unsigned short p1, long long p2, struct w5 p3, int p4, signed char p5, unsigned char p6, long long p7, struct w5 p8, long long p9, unsigned long p10, struct w3 p11, int p12)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   acc = acc * 31u + (unsigned)p8.f3 * 9u;
   acc = acc * 31u + (unsigned)p8.f4 * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 >> 32) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)p11.f0 * 12u;
   acc = acc * 31u + (unsigned)p11.f1 * 12u;
   acc = acc * 31u + (unsigned)p11.f2 * 12u;
   acc = acc * 31u + (unsigned)(p12) * 13u;
   return acc;
}

static unsigned (*const via)(short, unsigned short, long long, struct w5, int, signed char, unsigned char, long long, struct w5, long long, unsigned long, struct w3, int) = wide;

static unsigned mix(short p0, unsigned short p1, long long p2, struct w5 p3, int p4, signed char p5, unsigned char p6, long long p7, struct w5 p8, long long p9, unsigned long p10, struct w3 p11, int p12)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   acc = acc * 31u + (unsigned)p8.f3 * 9u;
   acc = acc * 31u + (unsigned)p8.f4 * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 >> 32) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)p11.f0 * 12u;
   acc = acc * 31u + (unsigned)p11.f1 * 12u;
   acc = acc * 31u + (unsigned)p11.f2 * 12u;
   acc = acc * 31u + (unsigned)(p12) * 13u;
   return acc;
}

static unsigned spin(int depth, short p0, unsigned short p1, long long p2, struct w5 p3, int p4, signed char p5, unsigned char p6, long long p7, struct w5 p8, long long p9, unsigned long p10, struct w3 p11, int p12)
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

   acc = acc * 31u + wide(-68, 36660, 769879895231344383LL, mk5(4703, 2345, -228, 1530, -2062), 10584, 17, 246, -3987085812754693019LL, mk5(3742, 1714, 2650, -600, 3668), 1837448045849261909LL, 2101726972UL, mk3(-2077, 1524, -3923), -23825);
   acc = acc * 31u + via(-68, 36660, 769879895231344383LL, mk5(4703, 2345, -228, 1530, -2062), 10584, 17, 246, -3987085812754693019LL, mk5(3742, 1714, 2650, -600, 3668), 1837448045849261909LL, 2101726972UL, mk3(-2077, 1524, -3923), -23825);
   acc = acc * 31u + spin(2, -68, 36660, 769879895231344383LL, mk5(4703, 2345, -228, 1530, -2062), 10584, 17, 246, -3987085812754693019LL, mk5(3742, 1714, 2650, -600, 3668), 1837448045849261909LL, 2101726972UL, mk3(-2077, 1524, -3923), -23825);
   acc = acc * 31u + mix(-68, 36660, 769879895231344383LL, mk5(4703, 2345, -228, 1530, -2062), 10584, 17, 246, -3987085812754693019LL, mk5(3742, 1714, 2650, -600, 3668), 1837448045849261909LL, 2101726972UL, mk3(-2077, 1524, -3923), -23825);
   return (int)(acc & 0x3FFFFFFFu);
}
