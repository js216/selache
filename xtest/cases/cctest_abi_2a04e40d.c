// SPDX-License-Identifier: GPL-3.0
// cctest_abi_2a04e40d.c --- cctest case abi_2a04e40d
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x266182be */
/* @exp_ticks 0x8e */
/* @sim_err 8.01 */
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


static unsigned wide(struct w2 p0, signed char p1, long p2, unsigned char p3, short p4, unsigned int p5, unsigned int p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned (*const via)(struct w2, signed char, long, unsigned char, short, unsigned int, unsigned int) = wide;

static unsigned mix(struct w2 p0, signed char p1, long p2, unsigned char p3, short p4, unsigned int p5, unsigned int p6)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   return acc;
}

static unsigned spin(int depth, struct w2 p0, signed char p1, long p2, unsigned char p3, short p4, unsigned int p5, unsigned int p6)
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

   acc = acc * 31u + wide(mk2(4910, 314), -29, 85400612L, 1, 26221, 2565408063u, 914927765u);
   acc = acc * 31u + via(mk2(4910, 314), -29, 85400612L, 1, 26221, 2565408063u, 914927765u);
   acc = acc * 31u + spin(3, mk2(4910, 314), -29, 85400612L, 1, 26221, 2565408063u, 914927765u);
   acc = acc * 31u + mix(mk2(4910, 314), -29, 85400612L, 1, 26221, 2565408063u, 914927765u);
   return (int)(acc & 0x3FFFFFFFu);
}
