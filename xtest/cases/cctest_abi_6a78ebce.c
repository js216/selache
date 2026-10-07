// SPDX-License-Identifier: GPL-3.0
// cctest_abi_6a78ebce.c --- cctest case abi_6a78ebce
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1e8478a4 */
/* @exp_ticks 0x12b */
/* @sim_err 7.26 */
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


static unsigned wide(struct w5 p0, unsigned long p1, struct w3 p2, signed char p3, struct w2 p4, unsigned char p5, long long p6)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   return acc;
}

static unsigned (*const via)(struct w5, unsigned long, struct w3, signed char, struct w2, unsigned char, long long) = wide;

static unsigned mix(struct w5 p0, unsigned long p1, struct w3 p2, signed char p3, struct w2 p4, unsigned char p5, long long p6)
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
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)p4.f0 * 5u;
   acc = acc * 31u + (unsigned)p4.f1 * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   return acc;
}

static unsigned spin(int depth, struct w5 p0, unsigned long p1, struct w3 p2, signed char p3, struct w2 p4, unsigned char p5, long long p6)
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

   acc = acc * 31u + wide(mk5(-2617, -3780, 834, 2075, -1166), 776343680UL, mk3(-4054, 4620, 1853), 77, mk2(-983, 2832), 228, -2087080593310015465LL);
   acc = acc * 31u + via(mk5(-2617, -3780, 834, 2075, -1166), 776343680UL, mk3(-4054, 4620, 1853), 77, mk2(-983, 2832), 228, -2087080593310015465LL);
   acc = acc * 31u + spin(1, mk5(-2617, -3780, 834, 2075, -1166), 776343680UL, mk3(-4054, 4620, 1853), 77, mk2(-983, 2832), 228, -2087080593310015465LL);
   acc = acc * 31u + mix(mk5(-2617, -3780, 834, 2075, -1166), 776343680UL, mk3(-4054, 4620, 1853), 77, mk2(-983, 2832), 228, -2087080593310015465LL);
   return (int)(acc & 0x3FFFFFFFu);
}
