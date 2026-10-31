// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_cpp_paste7.c --- gcc.dg/cpp/paste7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

/* { dg-do run } */

#define D_2 1, 2
#define C_2(X, I0, I1) X##_a = I0, X##_b = I1
#define B_2(X, I) C_2(X, I)
#define A(N, X) B_##N (X, D_##N)

extern void abort(void);
extern void exit(int);

int x_a, x_b;

int test_main (void)
{
  A(2, x);
  if (x_a != 1 || x_b != 2)
    abort();
  exit(0);
}
