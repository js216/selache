// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr82703.c --- gcc.dg/pr82703.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x87 */
/* @sim_err 11 */

#include <stdlib.h>
#include <string.h>

/* PR target/82703 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-sra -ftree-vectorize" } */

__attribute__((noinline, noclone)) void
compare (const double *p, const double *q)
{
  for (int i = 0; i < 3; ++i)
    if (p[i] != q[i])
      abort ();
}

double vr[3] = { 4, 4, 4 };

int test_main (void)
{
  double v1[3] = { 1, 2, 3 };
  double v2[3] = { 3, 2, 1 };
  double v3[3];
  memcpy (v3, v1, sizeof (v1));
  for (int i = 0; i < 3; ++i)
    v3[i] += v2[i];
  for (int i = 0; i < 3; ++i)
    v1[i] += v2[i];
  compare (v3, vr);
  return 0;
}
