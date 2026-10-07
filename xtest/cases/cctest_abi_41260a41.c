// SPDX-License-Identifier: GPL-3.0
// cctest_abi_41260a41.c --- cctest case abi_41260a41
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x13e61ae8 */
/* @exp_ticks 0x1e4 */
/* @sim_err 6.12 */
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


static unsigned wide(unsigned short p0, unsigned int p1, struct w4 p2, unsigned long long p3, unsigned int p4, short p5, long long p6, struct w5 p7, long long p8, long p9, unsigned short p10, short p11)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)p7.f4 * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   return acc;
}

static unsigned (*const via)(unsigned short, unsigned int, struct w4, unsigned long long, unsigned int, short, long long, struct w5, long long, long, unsigned short, short) = wide;

static unsigned mix(unsigned short p0, unsigned int p1, struct w4 p2, unsigned long long p3, unsigned int p4, short p5, long long p6, struct w5 p7, long long p8, long p9, unsigned short p10, short p11)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)p2.f0 * 3u;
   acc = acc * 31u + (unsigned)p2.f1 * 3u;
   acc = acc * 31u + (unsigned)p2.f2 * 3u;
   acc = acc * 31u + (unsigned)p2.f3 * 3u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 & 0xFFFFFFFFu) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p3 >> 32) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 & 0xFFFFFFFFu) * 7u;
   acc = acc * 31u + (unsigned)((unsigned long long)p6 >> 32) * 7u;
   acc = acc * 31u + (unsigned)p7.f0 * 8u;
   acc = acc * 31u + (unsigned)p7.f1 * 8u;
   acc = acc * 31u + (unsigned)p7.f2 * 8u;
   acc = acc * 31u + (unsigned)p7.f3 * 8u;
   acc = acc * 31u + (unsigned)p7.f4 * 8u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 & 0xFFFFFFFFu) * 9u;
   acc = acc * 31u + (unsigned)((unsigned long long)p8 >> 32) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   return acc;
}

static unsigned spin(int depth, unsigned short p0, unsigned int p1, struct w4 p2, unsigned long long p3, unsigned int p4, short p5, long long p6, struct w5 p7, long long p8, long p9, unsigned short p10, short p11)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(49533, 1490325658u, mk4(3521, -930, -4848, 3756), 10883197674468803674ULL, 794612652u, 3187, -2844765495162010972LL, mk5(-1182, 881, 3928, 2301, -4935), -2035389705203726523LL, -318000582L, 62316, -17441);
   acc = acc * 31u + via(49533, 1490325658u, mk4(3521, -930, -4848, 3756), 10883197674468803674ULL, 794612652u, 3187, -2844765495162010972LL, mk5(-1182, 881, 3928, 2301, -4935), -2035389705203726523LL, -318000582L, 62316, -17441);
   acc = acc * 31u + spin(1, 49533, 1490325658u, mk4(3521, -930, -4848, 3756), 10883197674468803674ULL, 794612652u, 3187, -2844765495162010972LL, mk5(-1182, 881, 3928, 2301, -4935), -2035389705203726523LL, -318000582L, 62316, -17441);
   acc = acc * 31u + mix(49533, 1490325658u, mk4(3521, -930, -4848, 3756), 10883197674468803674ULL, 794612652u, 3187, -2844765495162010972LL, mk5(-1182, 881, 3928, 2301, -4935), -2035389705203726523LL, -318000582L, 62316, -17441);
   return (int)(acc & 0x3FFFFFFFu);
}
