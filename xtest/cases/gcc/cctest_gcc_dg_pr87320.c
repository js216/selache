// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr87320.c --- gcc.dg/pr87320.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x322 */
/* @sim_err 129 */

#include <stdlib.h>

/* PR tree-optimization/87320 */
/* { dg-do run } */
/* { dg-options "-O3" } */
/* { dg-additional-options "-mavx" { target avx_runtime } } */

static void __attribute__ ((noinline))
transpose_vector (unsigned long n)
{
  unsigned long data[2 * n];
  for (unsigned long i = 0; i < 2 * n; i++)
    data[i] = 4 * i + 2;

  unsigned long transposed[n];
  for (unsigned long i = 0; i < n; i++)
    transposed[i] = data[2 * i];

  for (unsigned long i = 0; i < n; i++)
    if (transposed[i] != 8 * i + 2)
      abort ();
}

int test_main (void)
{
  transpose_vector (4);
  transpose_vector (120);
  return 0;
}
