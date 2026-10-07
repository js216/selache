// SPDX-License-Identifier: GPL-3.0
// cctest_abi_914acce7.c --- cctest case abi_914acce7
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2b0a55f5 */
/* @exp_ticks 0x23a */
/* @sim_err 6.50 */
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


static unsigned wide(struct w5 p0, unsigned int p1, long long p2, struct w5 p3, unsigned char p4, unsigned long long p5, struct w4 p6, unsigned long long p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   return acc;
}

static unsigned (*const via)(struct w5, unsigned int, long long, struct w5, unsigned char, unsigned long long, struct w4, unsigned long long) = wide;

static unsigned mix(struct w5 p0, unsigned int p1, long long p2, struct w5 p3, unsigned char p4, unsigned long long p5, struct w4 p6, unsigned long long p7)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7);
   acc = acc * 31u + (unsigned)p0.f0 * 1u;
   acc = acc * 31u + (unsigned)p0.f1 * 1u;
   acc = acc * 31u + (unsigned)p0.f2 * 1u;
   acc = acc * 31u + (unsigned)p0.f3 * 1u;
   acc = acc * 31u + (unsigned)p0.f4 * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)p3.f0 * 4u;
   acc = acc * 31u + (unsigned)p3.f1 * 4u;
   acc = acc * 31u + (unsigned)p3.f2 * 4u;
   acc = acc * 31u + (unsigned)p3.f3 * 4u;
   acc = acc * 31u + (unsigned)p3.f4 * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)p6.f3 * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 & 0xFFFFFFFFu) * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p7 >> 32) * 8u;
   return acc;
}

static unsigned spin(int depth, struct w5 p0, unsigned int p1, long long p2, struct w5 p3, unsigned char p4, unsigned long long p5, struct w4 p6, unsigned long long p7)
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

   acc = acc * 31u + wide(mk5(-2310, 689, -2891, 2846, 1109), 3193645240u, 3107708957118332617LL, mk5(-4601, 3441, -3738, 4588, 2048), 188, 2235588648951077965ULL, mk4(4624, -3873, -1904, 1202), 5152886091034204664ULL);
   acc = acc * 31u + via(mk5(-2310, 689, -2891, 2846, 1109), 3193645240u, 3107708957118332617LL, mk5(-4601, 3441, -3738, 4588, 2048), 188, 2235588648951077965ULL, mk4(4624, -3873, -1904, 1202), 5152886091034204664ULL);
   acc = acc * 31u + spin(2, mk5(-2310, 689, -2891, 2846, 1109), 3193645240u, 3107708957118332617LL, mk5(-4601, 3441, -3738, 4588, 2048), 188, 2235588648951077965ULL, mk4(4624, -3873, -1904, 1202), 5152886091034204664ULL);
   acc = acc * 31u + mix(mk5(-2310, 689, -2891, 2846, 1109), 3193645240u, 3107708957118332617LL, mk5(-4601, 3441, -3738, 4588, 2048), 188, 2235588648951077965ULL, mk4(4624, -3873, -1904, 1202), 5152886091034204664ULL);
   return (int)(acc & 0x3FFFFFFFu);
}
