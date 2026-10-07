// SPDX-License-Identifier: GPL-3.0
// cctest_abi_3300f97a.c --- cctest case abi_3300f97a
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3af0be52 */
/* @exp_ticks 0x12c */
/* @sim_err 6.93 */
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


static unsigned wide(short p0, struct w5 p1, struct w4 p2, short p3, short p4, struct w2 p5, short p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)p1.f4 * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned (*const via)(short, struct w5, struct w4, short, short, struct w2, short) = wide;

static unsigned mix(short p0, struct w5 p1, struct w4 p2, short p3, short p4, struct w2 p5, short p6)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)p1.f4 * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned spin(int depth, short p0, struct w5 p1, struct w4 p2, short p3, short p4, struct w2 p5, short p6)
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

   acc = acc * 31u + wide(20826, mk5(-369, -440, 1827, 1804, 3874), mk4(4024, 4082, -2632, 2128), 5249, 7697, mk2(-2037, 2679), -3446);
   acc = acc * 31u + via(20826, mk5(-369, -440, 1827, 1804, 3874), mk4(4024, 4082, -2632, 2128), 5249, 7697, mk2(-2037, 2679), -3446);
   acc = acc * 31u + spin(1, 20826, mk5(-369, -440, 1827, 1804, 3874), mk4(4024, 4082, -2632, 2128), 5249, 7697, mk2(-2037, 2679), -3446);
   acc = acc * 31u + mix(20826, mk5(-369, -440, 1827, 1804, 3874), mk4(4024, 4082, -2632, 2128), 5249, 7697, mk2(-2037, 2679), -3446);
   return (int)(acc & 0x3FFFFFFFu);
}
