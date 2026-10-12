// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr38048_1.c --- gcc.c-torture/execute/pr38048-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort(void);

int foo ()
{
  int mat[2][1];
  int (*a)[1] = mat;
  int det = 0;
  int i;
  mat[0][0] = 1;
  mat[1][0] = 2;
  for (i = 0; i < 2; ++i)
    det += a[i][0];
  return det;
}

int test_main (void)
{
  if (foo () != 3)
    abort ();
  return 0;
  return 0;
}

