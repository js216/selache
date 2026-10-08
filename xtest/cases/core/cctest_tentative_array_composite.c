// SPDX-License-Identifier: GPL-3.0
// cctest_tentative_array_composite.c --- cctest case tentative_array_composite
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x300 */
/* @exp_ticks 0x1c */
/* @sim_err 13 */

/* `int a[]; int a[32];` is one object of the composite type int[32]
   (C99 6.9.2p2, 6.2.7p3), whichever declaration comes first. */
int a[];
int a[32];
int after_a;
int b[8];
int b[];
int after_b;

int test_main(void)
{
   unsigned i;
   for (i = 0; i != 32; ++i)
      a[i] = 5;
   for (i = 0; i != 8; ++i)
      b[i] = 6;
   return after_a | after_b << 4 | (sizeof a == 128) << 8 | (sizeof b == 32) << 9;
}
