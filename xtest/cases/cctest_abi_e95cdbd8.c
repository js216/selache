// SPDX-License-Identifier: GPL-3.0
// cctest_abi_e95cdbd8.c --- cctest case abi_e95cdbd8
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2933ae32 */
/* @exp_ticks 0x219 */
/* @sim_err 6.57 */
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


static unsigned wide(unsigned long long p0, struct w3 p1, unsigned long long p2, short p3, signed char p4, unsigned long p5, int p6, signed char p7, struct w3 p8)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   return acc;
}

static unsigned (*const via)(unsigned long long, struct w3, unsigned long long, short, signed char, unsigned long, int, signed char, struct w3) = wide;

static unsigned mix(unsigned long long p0, struct w3 p1, unsigned long long p2, short p3, signed char p4, unsigned long p5, int p6, signed char p7, struct w3 p8)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8);
   acc = acc * 31u + (unsigned)((unsigned long long)p0 & 0xFFFFFFFFu) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p0 >> 32) * 1u;
   acc = acc * 31u + (unsigned)p1.f0 * 2u;
   acc = acc * 31u + (unsigned)p1.f1 * 2u;
   acc = acc * 31u + (unsigned)p1.f2 * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)p8.f0 * 9u;
   acc = acc * 31u + (unsigned)p8.f1 * 9u;
   acc = acc * 31u + (unsigned)p8.f2 * 9u;
   return acc;
}

static unsigned spin(int depth, unsigned long long p0, struct w3 p1, unsigned long long p2, short p3, signed char p4, unsigned long p5, int p6, signed char p7, struct w3 p8)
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

   acc = acc * 31u + wide(2817078062525931590ULL, mk3(1499, 3460, -1022), 13914615812230257299ULL, -23028, -7, 3745029190UL, 21447, 64, mk3(-3525, -2285, -470));
   acc = acc * 31u + via(2817078062525931590ULL, mk3(1499, 3460, -1022), 13914615812230257299ULL, -23028, -7, 3745029190UL, 21447, 64, mk3(-3525, -2285, -470));
   acc = acc * 31u + spin(4, 2817078062525931590ULL, mk3(1499, 3460, -1022), 13914615812230257299ULL, -23028, -7, 3745029190UL, 21447, 64, mk3(-3525, -2285, -470));
   acc = acc * 31u + mix(2817078062525931590ULL, mk3(1499, 3460, -1022), 13914615812230257299ULL, -23028, -7, 3745029190UL, 21447, 64, mk3(-3525, -2285, -470));
   return (int)(acc & 0x3FFFFFFFu);
}
