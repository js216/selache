// SPDX-License-Identifier: GPL-3.0
// cctest_abi_9ae75675.c --- cctest case abi_9ae75675
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf7ae113 */
/* @exp_ticks 0x172 */
/* @sim_err 6.57 */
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


static unsigned wide(struct w2 p0, short p1, long long p2, long p3, signed char p4, signed char p5, struct w4 p6, signed char p7, struct w2 p8, long long p9)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 >> 32) * 10u;
   return acc;
}

static unsigned (*const via)(struct w2, short, long long, long, signed char, signed char, struct w4, signed char, struct w2, long long) = wide;

static unsigned mix(struct w2 p0, short p1, long long p2, long p3, signed char p4, signed char p5, struct w4 p6, signed char p7, struct w2 p8, long long p9)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 & 0xFFFFFFFFu) * 10u;
   acc = acc * 31u + (unsigned)((unsigned long long)p9 >> 32) * 10u;
   return acc;
}

static unsigned spin(int depth, struct w2 p0, short p1, long long p2, long p3, signed char p4, signed char p5, struct w4 p6, signed char p7, struct w2 p8, long long p9)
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

   acc = acc * 31u + wide(mk2(-1093, -3946), 147, -769055872570901081LL, -323284740L, 108, 64, mk4(1715, -2925, -3945, -4266), 70, mk2(355, 714), -1451049501991513160LL);
   acc = acc * 31u + via(mk2(-1093, -3946), 147, -769055872570901081LL, -323284740L, 108, 64, mk4(1715, -2925, -3945, -4266), 70, mk2(355, 714), -1451049501991513160LL);
   acc = acc * 31u + spin(1, mk2(-1093, -3946), 147, -769055872570901081LL, -323284740L, 108, 64, mk4(1715, -2925, -3945, -4266), 70, mk2(355, 714), -1451049501991513160LL);
   acc = acc * 31u + mix(mk2(-1093, -3946), 147, -769055872570901081LL, -323284740L, 108, 64, mk4(1715, -2925, -3945, -4266), 70, mk2(355, 714), -1451049501991513160LL);
   return (int)(acc & 0x3FFFFFFFu);
}
