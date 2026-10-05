// SPDX-License-Identifier: GPL-3.0
// cctest_pp_number_token.c --- cctest case pp_number_token
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 3.13 */

#include <stdint.h>

// C99 6.4.8: a preprocessing number is one token and the letters inside
// it belong to it.  Neither a macro parameter nor an object-like macro
// may be substituted into a literal's suffix, its hex digits, or its
// exponent.
#define ADDF(f) (0.5f + (f))
#define SUFF(u) (1u + (u))
#define HEXD(a) (0xABCDEFaL + (a))
#define EXPN(e) (1.5e+3f + (e))
#define f 3
#define u 9
#define e 4
#define a 5

int test_main(void)
{
   int bad = 0;

   if (ADDF(1.0f) != 1.5f) bad |= 1 << 0;
   if (SUFF(2u) != 3u) bad |= 1 << 1;
   if (HEXD(1L) != 0xABCDEFaL + 1L) bad |= 1 << 2;
   if (EXPN(0.0f) != 1500.0f) bad |= 1 << 3;
   if (0.5f != 0.5) bad |= 1 << 4;
   if (1u != 1) bad |= 1 << 5;
   if (1.5e+3f != 1500.0f) bad |= 1 << 6;
   if (0xABCDEFaL != 180150010L) bad |= 1 << 7;

#if 0x1f == 31
   ;
#else
   bad |= 1 << 8;
#endif
#if 0xEuL == 14
   ;
#else
   bad |= 1 << 9;
#endif

   return bad;
}
