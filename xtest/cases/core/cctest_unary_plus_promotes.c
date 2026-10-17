// SPDX-License-Identifier: GPL-3.0
// cctest_unary_plus_promotes.c --- +x has the promoted type of x
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1f */
/* @exp_ticks 0x19 */
/* @sim_err 12 */

/* Unary + yields its operand promoted (C99 6.5.3.3p2): `sizeof(+c)` of
   a char is sizeof(int).  The parser dropped the +, so sizeof read the
   char and gave 1.  A float is not promoted, and the value is the
   operand's. */

int test_main(void)
{
   volatile char c = 5;
   volatile short s = 7;
   volatile unsigned char uc = 200;
   volatile float f = 1.5f;
   volatile int n = -3;
   int r = 0;
   r |= (sizeof(+c) == sizeof(int)) << 0;
   r |= (sizeof(+s) == sizeof(int)) << 1;
   r |= (sizeof(+uc) == sizeof(int)) << 2;
   r |= (sizeof(+f) == sizeof(float)) << 3;
   r |= (+n == -3 && +c + +uc == 205) << 4;
   return r;
}
