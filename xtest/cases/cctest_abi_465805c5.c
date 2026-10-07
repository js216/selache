// SPDX-License-Identifier: GPL-3.0
// cctest_abi_465805c5.c --- cctest case abi_465805c5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x760311b */
/* @exp_ticks 0x1df */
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


static unsigned wide(struct w5 p0, unsigned short p1, unsigned long p2, unsigned long long p3, unsigned short p4, struct w4 p5, struct w3 p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   return acc;
}

static unsigned (*const via)(struct w5, unsigned short, unsigned long, unsigned long long, unsigned short, struct w4, struct w3) = wide;

static unsigned mix(struct w5 p0, unsigned short p1, unsigned long p2, unsigned long long p3, unsigned short p4, struct w4 p5, struct w3 p6)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   return acc;
}

static unsigned spin(int depth, struct w5 p0, unsigned short p1, unsigned long p2, unsigned long long p3, unsigned short p4, struct w4 p5, struct w3 p6)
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

   acc = acc * 31u + wide(mk5(-1715, 150, 2179, -3192, 4784), 65176, 3803504955UL, 849988186379056384ULL, 62933, mk4(2063, -2047, 4734, -694), mk3(1651, 3209, -2963));
   acc = acc * 31u + via(mk5(-1715, 150, 2179, -3192, 4784), 65176, 3803504955UL, 849988186379056384ULL, 62933, mk4(2063, -2047, 4734, -694), mk3(1651, 3209, -2963));
   acc = acc * 31u + spin(3, mk5(-1715, 150, 2179, -3192, 4784), 65176, 3803504955UL, 849988186379056384ULL, 62933, mk4(2063, -2047, 4734, -694), mk3(1651, 3209, -2963));
   acc = acc * 31u + mix(mk5(-1715, 150, 2179, -3192, 4784), 65176, 3803504955UL, 849988186379056384ULL, 62933, mk4(2063, -2047, 4734, -694), mk3(1651, 3209, -2963));
   return (int)(acc & 0x3FFFFFFFu);
}
