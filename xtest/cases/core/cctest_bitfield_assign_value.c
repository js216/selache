// SPDX-License-Identifier: GPL-3.0
// cctest_bitfield_assign_value.c --- the value of a bit-field assignment
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11 */
/* @exp_ticks 0x15 */
/* @sim_err 10 */

/* An assignment's value is the left operand's after the store: a
   bit-field's, cut to its width and, signed, sign-extended from it. */

int test_main(void)
{
   volatile int j = 1081;
   struct { signed int m : 11; unsigned int u : 3; } l;
   int a = (l.m = j) == j;           /* 1081 is -967 in 11 bits: 0 */
   int b = (l.u = j) + 1;            /* 1081 & 7 = 1: 2 */
   int c = (l.u += 7);               /* 1 + 7 = 8, & 7: 0 */
   return a << 5 | b << 3 | c | (++l.u == 1);
}
