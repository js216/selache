// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_conv_3.c --- gcc.dg/conv-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR middle-end/19100 */
/* { dg-do run } */
/* { dg-options "-O2" } */

void abort (void);

int test (int v)
{
  return ((signed char) (v ? 0x100 : 0)) ? 17 : 18;
}

int test_main (void)
{
  if (test (2) != 18)
    abort ();
  return 0;
}

