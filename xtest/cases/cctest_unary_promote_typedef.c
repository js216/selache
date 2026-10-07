// SPDX-License-Identifier: GPL-3.0
// cctest_unary_promote_typedef.c --- cctest case unary_promote_typedef
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x2b */
/* @sim_err 8.21 */
/* C99 6.5.3.3 p4: `~x` and `-x` have the type of the *promoted* operand, and
 * 6.3.1.1 p2 promotes any unsigned type narrower than int to signed int.  So
 * `~someUint8` is a negative int, and widening it to 64 bits must sign
 * extend while `>>` must shift in ones.
 *
 * expr_type promoted without resolving the typedef chain first, and
 * integer_promoted matches on Unsigned(Char | Short), so a uint8_t arriving
 * as Typedef("uint8_t") fell straight through and kept its unsigned type.
 * Spelling the same type `unsigned char` worked, which is what made it hard
 * to see.  The binary arm alongside it already resolved first. */

#include <stdint.h>

static uint8_t c8 = 0x12;
static uint16_t u16 = 0x1234;
static unsigned char raw8 = 0x12;
static unsigned short raw16 = 0x1234;
static int64_t g;

int test_main(void)
{
   int bad = 0;

   /* widening a negative promoted value must sign extend */
   g = ~c8;
   if ((int)((g >> 32) & 0xFFFFFFFF) != -1)
      bad |= 1;
   g = ~u16;
   if ((int)((g >> 32) & 0xFFFFFFFF) != -1)
      bad |= 2;
   g = -u16;
   if ((int)((g >> 32) & 0xFFFFFFFF) != -1)
      bad |= 4;

   /* the same spelled without the typedef, which always worked */
   g = ~raw8;
   if ((int)((g >> 32) & 0xFFFFFFFF) != -1)
      bad |= 8;
   g = ~raw16;
   if ((int)((g >> 32) & 0xFFFFFFFF) != -1)
      bad |= 16;

   /* right shift of a negative promoted value is arithmetic */
   if (((~c8) >> 4) != -2)
      bad |= 32;
   if (((-u16) >> 31) != -1)
      bad |= 64;

   /* and the value itself is unchanged */
   if ((~c8) != -0x13)
      bad |= 128;
   if ((int)(~u16) != -0x1235)
      bad |= 256;

   return bad;
}
