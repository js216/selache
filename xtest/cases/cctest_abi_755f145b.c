// SPDX-License-Identifier: GPL-3.0
// cctest_abi_755f145b.c --- cctest case abi_755f145b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x39c91449 */
/* @exp_ticks 0x111 */
/* @sim_err 7.22 */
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


static unsigned wide(unsigned short p0, unsigned char p1, unsigned char p2, struct w5 p3, long long p4, short p5, unsigned long p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned (*const via)(unsigned short, unsigned char, unsigned char, struct w5, long long, short, unsigned long) = wide;

static unsigned mix(unsigned short p0, unsigned char p1, unsigned char p2, struct w5 p3, long long p4, short p5, unsigned long p6)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned spin(int depth, unsigned short p0, unsigned char p1, unsigned char p2, struct w5 p3, long long p4, short p5, unsigned long p6)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(65361, 72, 207, mk5(3042, 2036, -2985, -778, -3648), 1150573990022392486LL, -5639, 2260363977UL);
   acc = acc * 31u + via(65361, 72, 207, mk5(3042, 2036, -2985, -778, -3648), 1150573990022392486LL, -5639, 2260363977UL);
   acc = acc * 31u + spin(2, 65361, 72, 207, mk5(3042, 2036, -2985, -778, -3648), 1150573990022392486LL, -5639, 2260363977UL);
   acc = acc * 31u + mix(65361, 72, 207, mk5(3042, 2036, -2985, -778, -3648), 1150573990022392486LL, -5639, 2260363977UL);
   return (int)(acc & 0x3FFFFFFFu);
}
