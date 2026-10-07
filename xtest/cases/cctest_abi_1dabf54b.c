// SPDX-License-Identifier: GPL-3.0
// cctest_abi_1dabf54b.c --- cctest case abi_1dabf54b
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1d65b27c */
/* @exp_ticks 0x166 */
/* @sim_err 6.47 */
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


static unsigned wide(struct w2 p0, long p1, unsigned char p2, struct w2 p3, unsigned short p4, struct w4 p5, unsigned long p6, struct w5 p7, int p8, unsigned int p9)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)p7.f4 * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned (*const via)(struct w2, long, unsigned char, struct w2, unsigned short, struct w4, unsigned long, struct w5, int, unsigned int) = wide;

static unsigned mix(struct w2 p0, long p1, unsigned char p2, struct w2 p3, unsigned short p4, struct w4 p5, unsigned long p6, struct w5 p7, int p8, unsigned int p9)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p5.f3 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)p7.f4 * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   return acc;
}

static unsigned spin(int depth, struct w2 p0, long p1, unsigned char p2, struct w2 p3, unsigned short p4, struct w4 p5, unsigned long p6, struct w5 p7, int p8, unsigned int p9)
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

   acc = acc * 31u + wide(mk2(-4118, -3430), -1403389136L, 66, mk2(-4291, -1968), 4887, mk4(1115, -1108, -1783, -3328), 1581850848UL, mk5(-2828, -391, 131, 1991, 3656), 7086, 2093877552u);
   acc = acc * 31u + via(mk2(-4118, -3430), -1403389136L, 66, mk2(-4291, -1968), 4887, mk4(1115, -1108, -1783, -3328), 1581850848UL, mk5(-2828, -391, 131, 1991, 3656), 7086, 2093877552u);
   acc = acc * 31u + spin(1, mk2(-4118, -3430), -1403389136L, 66, mk2(-4291, -1968), 4887, mk4(1115, -1108, -1783, -3328), 1581850848UL, mk5(-2828, -391, 131, 1991, 3656), 7086, 2093877552u);
   acc = acc * 31u + mix(mk2(-4118, -3430), -1403389136L, 66, mk2(-4291, -1968), 4887, mk4(1115, -1108, -1783, -3328), 1581850848UL, mk5(-2828, -391, 131, 1991, 3656), 7086, 2093877552u);
   return (int)(acc & 0x3FFFFFFFu);
}
