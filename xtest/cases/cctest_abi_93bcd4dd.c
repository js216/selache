// SPDX-License-Identifier: GPL-3.0
// cctest_abi_93bcd4dd.c --- cctest case abi_93bcd4dd
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfbbfe17 */
/* @exp_ticks 0x117 */
/* @sim_err 7.27 */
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


static unsigned wide(signed char p0, long p1, struct w4 p2, unsigned long p3, long long p4, signed char p5, signed char p6, unsigned short p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned (*const via)(signed char, long, struct w4, unsigned long, long long, signed char, signed char, unsigned short) = wide;

static unsigned mix(signed char p0, long p1, struct w4 p2, unsigned long p3, long long p4, signed char p5, signed char p6, unsigned short p7)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned spin(int depth, signed char p0, long p1, struct w4 p2, unsigned long p3, long long p4, signed char p5, signed char p6, unsigned short p7)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(51, 1710561544L, mk4(-3698, 431, 1024, 56), 2052825327UL, 3177482327617465622LL, -51, -19, 60382);
   acc = acc * 31u + via(51, 1710561544L, mk4(-3698, 431, 1024, 56), 2052825327UL, 3177482327617465622LL, -51, -19, 60382);
   acc = acc * 31u + spin(2, 51, 1710561544L, mk4(-3698, 431, 1024, 56), 2052825327UL, 3177482327617465622LL, -51, -19, 60382);
   acc = acc * 31u + mix(51, 1710561544L, mk4(-3698, 431, 1024, 56), 2052825327UL, 3177482327617465622LL, -51, -19, 60382);
   return (int)(acc & 0x3FFFFFFFu);
}
