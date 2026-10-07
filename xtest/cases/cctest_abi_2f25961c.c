// SPDX-License-Identifier: GPL-3.0
// cctest_abi_2f25961c.c --- cctest case abi_2f25961c
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa0a1143 */
/* @exp_ticks 0x12e */
/* @sim_err 6.69 */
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


static unsigned wide(unsigned long p0, signed char p1, long long p2, long long p3, long long p4, long p5, struct w3 p6, unsigned short p7)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned (*const via)(unsigned long, signed char, long long, long long, long long, long, struct w3, unsigned short) = wide;

static unsigned mix(unsigned long p0, signed char p1, long long p2, long long p3, long long p4, long p5, struct w3 p6, unsigned short p7)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 & 0xFFFFFFFFu) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p2 >> 32) * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)p6.f0 * 7u;
   acc = acc * 31u + (unsigned)p6.f1 * 7u;
   acc = acc * 31u + (unsigned)p6.f2 * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   return acc;
}

static unsigned spin(int depth, unsigned long p0, signed char p1, long long p2, long long p3, long long p4, long p5, struct w3 p6, unsigned short p7)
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

   acc = acc * 31u + wide(595272208UL, 35, 3338373279595136274LL, 348901752415588850LL, -4062375643513121457LL, -596363534L, mk3(1029, 4019, 1642), 20148);
   acc = acc * 31u + via(595272208UL, 35, 3338373279595136274LL, 348901752415588850LL, -4062375643513121457LL, -596363534L, mk3(1029, 4019, 1642), 20148);
   acc = acc * 31u + spin(1, 595272208UL, 35, 3338373279595136274LL, 348901752415588850LL, -4062375643513121457LL, -596363534L, mk3(1029, 4019, 1642), 20148);
   acc = acc * 31u + mix(595272208UL, 35, 3338373279595136274LL, 348901752415588850LL, -4062375643513121457LL, -596363534L, mk3(1029, 4019, 1642), 20148);
   return (int)(acc & 0x3FFFFFFFu);
}
