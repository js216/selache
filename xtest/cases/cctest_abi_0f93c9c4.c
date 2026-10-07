// SPDX-License-Identifier: GPL-3.0
// cctest_abi_0f93c9c4.c --- cctest case abi_0f93c9c4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x37fe8616 */
/* @exp_ticks 0x1b9 */
/* @sim_err 6.84 */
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


static unsigned wide(long long p0, signed char p1, unsigned long p2, unsigned long p3, long long p4, short p5, int p6, unsigned long p7, struct w2 p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   return acc;
}

static unsigned (*const via)(long long, signed char, unsigned long, unsigned long, long long, short, int, unsigned long, struct w2) = wide;

static unsigned mix(long long p0, signed char p1, unsigned long p2, unsigned long p3, long long p4, short p5, int p6, unsigned long p7, struct w2 p8)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8);
   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   return acc;
}

static unsigned spin(int depth, long long p0, signed char p1, unsigned long p2, unsigned long p3, long long p4, short p5, int p6, unsigned long p7, struct w2 p8)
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

   acc = acc * 31u + wide(-571781670587835215LL, -31, 349239186UL, 2947521987UL, -4554976941660351841LL, 7049, -21598, 1286309836UL, mk2(214, -2448));
   acc = acc * 31u + via(-571781670587835215LL, -31, 349239186UL, 2947521987UL, -4554976941660351841LL, 7049, -21598, 1286309836UL, mk2(214, -2448));
   acc = acc * 31u + spin(4, -571781670587835215LL, -31, 349239186UL, 2947521987UL, -4554976941660351841LL, 7049, -21598, 1286309836UL, mk2(214, -2448));
   acc = acc * 31u + mix(-571781670587835215LL, -31, 349239186UL, 2947521987UL, -4554976941660351841LL, 7049, -21598, 1286309836UL, mk2(214, -2448));
   return (int)(acc & 0x3FFFFFFFu);
}
