// SPDX-License-Identifier: GPL-3.0
// cctest_compound_assign_promoted.c --- `op=` in the promoted operands' type
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf61e */
/* @exp_ticks 0x23 */
/* @sim_err 12 */

/* `E1 op= E2` computes `E1 op E2`: an unsigned char and a short both
   promote to int, so the division is signed; a shift takes the left
   operand's promoted type alone. */

unsigned char x = 50;
volatile short y = -5;
volatile unsigned int u = 1;

int test_main(void)
{
   int s = -16;
   x /= y;          /* 50 / -5 = -10, stored as 246 */
   s >>= u;         /* int >> 1: -8 */
   return x << 8 | (s == -8) << 4 | 0xe;
}
