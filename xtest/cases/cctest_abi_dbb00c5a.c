// SPDX-License-Identifier: GPL-3.0
// cctest_abi_dbb00c5a.c --- cctest case abi_dbb00c5a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x215bf4a5 */
/* @exp_ticks 0x148 */
/* @sim_err 7.27 */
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


static unsigned wide(unsigned char p0, short p1, unsigned int p2, struct w3 p3, unsigned long long p4, unsigned short p5, int p6, int p7, short p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned (*const via)(unsigned char, short, unsigned int, struct w3, unsigned long long, unsigned short, int, int, short) = wide;

static unsigned mix(unsigned char p0, short p1, unsigned int p2, struct w3 p3, unsigned long long p4, unsigned short p5, int p6, int p7, short p8)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned spin(int depth, unsigned char p0, short p1, unsigned int p2, struct w3 p3, unsigned long long p4, unsigned short p5, int p6, int p7, short p8)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(112, 3717, 3381622729u, mk3(-1220, -4785, -4507), 16072300148973753527ULL, 15841, -29007, 14204, 23148);
   acc = acc * 31u + via(112, 3717, 3381622729u, mk3(-1220, -4785, -4507), 16072300148973753527ULL, 15841, -29007, 14204, 23148);
   acc = acc * 31u + spin(3, 112, 3717, 3381622729u, mk3(-1220, -4785, -4507), 16072300148973753527ULL, 15841, -29007, 14204, 23148);
   acc = acc * 31u + mix(112, 3717, 3381622729u, mk3(-1220, -4785, -4507), 16072300148973753527ULL, 15841, -29007, 14204, 23148);
   return (int)(acc & 0x3FFFFFFFu);
}
