// SPDX-License-Identifier: GPL-3.0
// cctest_abi_f57a778e.c --- cctest case abi_f57a778e
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x158d63bc */
/* @exp_ticks 0x202 */
/* @sim_err 6.48 */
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


static unsigned wide(long p0, long p1, unsigned short p2, long p3, struct w5 p4, unsigned char p5, struct w3 p6, struct w4 p7, short p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)p4.f2 * 5u;
   acc = acc * 31u + (unsigned)p4.f3 * 5u;
   acc = acc * 31u + (unsigned)p4.f4 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned (*const via)(long, long, unsigned short, long, struct w5, unsigned char, struct w3, struct w4, short) = wide;

static unsigned mix(long p0, long p1, unsigned short p2, long p3, struct w5 p4, unsigned char p5, struct w3 p6, struct w4 p7, short p8)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)p4.f2 * 5u;
   acc = acc * 31u + (unsigned)p4.f3 * 5u;
   acc = acc * 31u + (unsigned)p4.f4 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   return acc;
}

static unsigned spin(int depth, long p0, long p1, unsigned short p2, long p3, struct w5 p4, unsigned char p5, struct w3 p6, struct w4 p7, short p8)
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

   acc = acc * 31u + wide(469855120L, -1842515093L, 50723, 1930386117L, mk5(-654, 4516, 4910, 3532, 4860), 167, mk3(2815, -262, 2857), mk4(4031, -1206, 212, -1453), 27485);
   acc = acc * 31u + via(469855120L, -1842515093L, 50723, 1930386117L, mk5(-654, 4516, 4910, 3532, 4860), 167, mk3(2815, -262, 2857), mk4(4031, -1206, 212, -1453), 27485);
   acc = acc * 31u + spin(3, 469855120L, -1842515093L, 50723, 1930386117L, mk5(-654, 4516, 4910, 3532, 4860), 167, mk3(2815, -262, 2857), mk4(4031, -1206, 212, -1453), 27485);
   acc = acc * 31u + mix(469855120L, -1842515093L, 50723, 1930386117L, mk5(-654, 4516, 4910, 3532, 4860), 167, mk3(2815, -262, 2857), mk4(4031, -1206, 212, -1453), 27485);
   return (int)(acc & 0x3FFFFFFFu);
}
