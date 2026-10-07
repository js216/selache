// SPDX-License-Identifier: GPL-3.0
// cctest_abi_b54d12ab.c --- cctest case abi_b54d12ab
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x167a17a */
/* @exp_ticks 0x28d */
/* @sim_err 6.36 */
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


static unsigned wide(struct w2 p0, struct w4 p1, int p2, struct w4 p3, unsigned short p4, struct w3 p5, struct w5 p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)p6.f4 * 7u;
   return acc;
}

static unsigned (*const via)(struct w2, struct w4, int, struct w4, unsigned short, struct w3, struct w5) = wide;

static unsigned mix(struct w2 p0, struct w4 p1, int p2, struct w4 p3, unsigned short p4, struct w3 p5, struct w5 p6)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)p1.f3 * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)p5.f0 * 6u;
   acc = acc * 31u + (unsigned)p5.f1 * 6u;
   acc = acc * 31u + (unsigned)p5.f2 * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)p6.f4 * 7u;
   return acc;
}

static unsigned spin(int depth, struct w2 p0, struct w4 p1, int p2, struct w4 p3, unsigned short p4, struct w3 p5, struct w5 p6)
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

   acc = acc * 31u + wide(mk2(-3582, -190), mk4(-3672, -4297, 1868, 1331), 22118, mk4(2197, 141, -3652, -1598), 48869, mk3(-24, 4634, 1072), mk5(171, 4598, 3974, -4992, 2504));
   acc = acc * 31u + via(mk2(-3582, -190), mk4(-3672, -4297, 1868, 1331), 22118, mk4(2197, 141, -3652, -1598), 48869, mk3(-24, 4634, 1072), mk5(171, 4598, 3974, -4992, 2504));
   acc = acc * 31u + spin(4, mk2(-3582, -190), mk4(-3672, -4297, 1868, 1331), 22118, mk4(2197, 141, -3652, -1598), 48869, mk3(-24, 4634, 1072), mk5(171, 4598, 3974, -4992, 2504));
   acc = acc * 31u + mix(mk2(-3582, -190), mk4(-3672, -4297, 1868, 1331), 22118, mk4(2197, 141, -3652, -1598), 48869, mk3(-24, 4634, 1072), mk5(171, 4598, 3974, -4992, 2504));
   return (int)(acc & 0x3FFFFFFFu);
}
