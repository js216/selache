// SPDX-License-Identifier: GPL-3.0
// cctest_abi_8aef96f5.c --- cctest case abi_8aef96f5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x235c0a84 */
/* @exp_ticks 0x50 */
/* @sim_err 8.27 */


static unsigned wide(unsigned short p0, long p1, unsigned char p2, unsigned long p3, signed char p4, short p5)
{
   unsigned acc = 0u;

   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned (*const via)(unsigned short, long, unsigned char, unsigned long, signed char, short) = wide;

static unsigned mix(unsigned short p0, long p1, unsigned char p2, unsigned long p3, signed char p4, short p5)
{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide(p0, p1, p2, p3, p4, p5);

   acc = acc * 31u + via(p0, p1, p2, p3, p4, p5);
   acc = acc * 31u + (unsigned)(p0) * 1u;
   acc = acc * 31u + (unsigned)(p1) * 2u;
   acc = acc * 31u + (unsigned)(p2) * 3u;
   acc = acc * 31u + (unsigned)(p3) * 4u;
   acc = acc * 31u + (unsigned)(p4) * 5u;
   acc = acc * 31u + (unsigned)(p5) * 6u;
   return acc;
}

static unsigned spin(int depth, unsigned short p0, long p1, unsigned char p2, unsigned long p3, signed char p4, short p5)
{
   unsigned acc = wide(p0, p1, p2, p3, p4, p5) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, p0, p1, p2, p3, p4, p5);
   return acc;
}

int test_main(void)
{
   unsigned acc = 0u;

   acc = acc * 31u + wide(17486, -1487173733L, 238, 2387983927UL, 113, -7915);
   acc = acc * 31u + via(17486, -1487173733L, 238, 2387983927UL, 113, -7915);
   acc = acc * 31u + spin(1, 17486, -1487173733L, 238, 2387983927UL, 113, -7915);
   acc = acc * 31u + mix(17486, -1487173733L, 238, 2387983927UL, 113, -7915);
   return (int)(acc & 0x3FFFFFFFu);
}
