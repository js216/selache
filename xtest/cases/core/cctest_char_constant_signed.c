// SPDX-License-Identifier: GPL-3.0
// cctest_char_constant_signed.c --- a character constant is a plain char
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

/* C99 6.4.4.4p10: a character constant of one character has the value of
   a char holding it, converted to int.  Plain char is signed, so '\xff'
   and '\377' are -1 and '\x80' is CHAR_MIN, in #if as well. */

#include <limits.h>

int test_main(void)
{
   volatile int v  = '\xff';
   volatile char c = '\377';
   int bad         = 0;

   bad |= ('\xff' != -1) << 0;
   bad |= ('\377' != -1) << 1;
   bad |= ('\x80' != CHAR_MIN) << 2;
   bad |= (v != -1) << 3;
   bad |= (c != '\xff') << 4;
   bad |= (v + '\x7f' != 126) << 5;
#if '\xff' >= 0
   bad |= 1 << 6;
#endif
   return bad;
}
