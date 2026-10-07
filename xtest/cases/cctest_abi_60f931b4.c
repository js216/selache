// SPDX-License-Identifier: GPL-3.0
// cctest_abi_60f931b4.c --- cctest case abi_60f931b4
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xed2a7fe */
/* @exp_ticks 0x15d */
/* @sim_err 6.47 */


static unsigned wide(unsigned long p0, unsigned long long p1, int p2, signed char p3, long long p4, long long p5, int p6, short p7, unsigned int p8, unsigned int p9, signed char p10, unsigned long p11)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   return acc;
}

static unsigned (*const via)(unsigned long, unsigned long long, int, signed char, long long, long long, int, short, unsigned int, unsigned int, signed char, unsigned long) = wide;

static unsigned mix(unsigned long p0, unsigned long long p1, int p2, signed char p3, long long p4, long long p5, int p6, short p7, unsigned int p8, unsigned int p9, signed char p10, unsigned long p11)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 & 0xFFFFFFFFu) * 2u;
   acc = acc * 31u + (unsigned)((unsigned long long)p1 >> 32) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 & 0xFFFFFFFFu) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p4 >> 32) * 5u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 & 0xFFFFFFFFu) * 6u;
   acc = acc * 31u + (unsigned)((unsigned long long)p5 >> 32) * 6u;
   acc = acc * 31u + (unsigned)(p6) * 7u;
   acc = acc * 31u + (unsigned)(p7) * 8u;
   acc = acc * 31u + (unsigned)(p8) * 9u;
   acc = acc * 31u + (unsigned)(p9) * 10u;
   acc = acc * 31u + (unsigned)(p10) * 11u;
   acc = acc * 31u + (unsigned)(p11) * 12u;
   return acc;
}

static unsigned spin(int depth, unsigned long p0, unsigned long long p1, int p2, signed char p3, long long p4, long long p5, int p6, short p7, unsigned int p8, unsigned int p9, signed char p10, unsigned long p11)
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

   acc = acc * 31u + wide(159224406UL, 1660310613152598591ULL, 3234, 104, -122950296521881453LL, 2749747234720277935LL, 29343, -17801, 3753520436u, 2623913735u, -88, 1240992096UL);
   acc = acc * 31u + via(159224406UL, 1660310613152598591ULL, 3234, 104, -122950296521881453LL, 2749747234720277935LL, 29343, -17801, 3753520436u, 2623913735u, -88, 1240992096UL);
   acc = acc * 31u + spin(1, 159224406UL, 1660310613152598591ULL, 3234, 104, -122950296521881453LL, 2749747234720277935LL, 29343, -17801, 3753520436u, 2623913735u, -88, 1240992096UL);
   acc = acc * 31u + mix(159224406UL, 1660310613152598591ULL, 3234, 104, -122950296521881453LL, 2749747234720277935LL, 29343, -17801, 3753520436u, 2623913735u, -88, 1240992096UL);
   return (int)(acc & 0x3FFFFFFFu);
}
