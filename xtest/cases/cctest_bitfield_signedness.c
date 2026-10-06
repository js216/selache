// SPDX-License-Identifier: GPL-3.0
// cctest_bitfield_signedness.c --- cctest case bitfield_signedness
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 6.49 */

#include <stdint.h>

// A bitfield's signedness comes from its base type, which is usually
// spelled as a typedef.  Reading one has to extract the field's own bits,
// and incrementing one has to put them back without disturbing the
// neighbours sharing its storage word.
static volatile int32_t z_store;
#define z ((int32_t)z_store)

struct B {
   uint32_t a : 3;
   uint32_t b : 8;
   uint16_t c : 5;
   unsigned int d : 1;
   int32_t e : 3;
   uint8_t f : 4;
};

struct W { uint32_t a : 32; int32_t b : 32; };
struct N { int a : 3; int32_t b : 7; uint32_t c : 9; };

int test_main(void)
{
   struct B v;
   struct W w;
   struct N n;
   int bad = 0;

   v.a = (uint32_t)(5 + z);
   v.b = (uint32_t)(200 + z);
   v.c = (uint16_t)(20 + z);
   v.d = (unsigned int)(1 + z);
   v.e = (int32_t)(-3 + z);
   v.f = (uint8_t)(12 + z);
   if ((int32_t)v.a != 5) bad |= 1 << 0;
   if ((int32_t)v.b != 200) bad |= 1 << 1;
   if ((int32_t)v.c != 20) bad |= 1 << 2;
   if ((int32_t)v.d != 1) bad |= 1 << 3;
   if ((int32_t)v.e != -3) bad |= 1 << 4;
   if ((int32_t)v.f != 12) bad |= 1 << 5;

   w.a = (uint32_t)(0xE9A5BC09UL + (uint32_t)z);
   w.b = (int32_t)(-559038737L + z);
   if ((int64_t)w.a != (int64_t)0xE9A5BC09LL) bad |= 1 << 6;
   if ((uint64_t)w.a != 0xE9A5BC09ULL) bad |= 1 << 7;
   if ((int64_t)w.b != (int64_t)-559038737LL) bad |= 1 << 8;

   n.a = (int)(1 + z);
   n.b = (int32_t)(10 + z);
   n.c = (uint32_t)(300 + z);
   n.b++;
   n.c++;
   if (n.a != 1) bad |= 1 << 9;
   if (n.b != 11) bad |= 1 << 10;
   if (n.c != 301u) bad |= 1 << 11;
   n.b--;
   if (n.b != 10 || n.a != 1 || n.c != 301u) bad |= 1 << 12;
   n.c += 3;
   if (n.c != 304u || n.b != 10) bad |= 1 << 13;

   return bad;
}
