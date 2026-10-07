// SPDX-License-Identifier: GPL-3.0
// cctest_abi_b9c6565b.c --- cctest case abi_b9c6565b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1c7ad6b1 */
/* @exp_ticks 0x9f */
/* @sim_err 7.34 */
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


static unsigned wide(short p0, struct w3 p1, int p2, long long p3, short p4, unsigned short p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned (*const via)(short, struct w3, int, long long, short, unsigned short) = wide;

static unsigned mix(short p0, struct w3 p1, int p2, long long p3, short p4, unsigned short p5)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned spin(int depth, short p0, struct w3 p1, int p2, long long p3, short p4, unsigned short p5)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(-10551, mk3(3214, 943, 4411), 29217, 2166051665142829708LL, -27811, 28614);
   acc = acc * 31u + via(-10551, mk3(3214, 943, 4411), 29217, 2166051665142829708LL, -27811, 28614);
   acc = acc * 31u + spin(2, -10551, mk3(3214, 943, 4411), 29217, 2166051665142829708LL, -27811, 28614);
   acc = acc * 31u + mix(-10551, mk3(3214, 943, 4411), 29217, 2166051665142829708LL, -27811, 28614);
   return (int)(acc & 0x3FFFFFFFu);
}
