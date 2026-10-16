// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr117476_1.c --- gcc.dg/torture/pr117476-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 13 */

#include <stdlib.h>

/* PR rtl-optimization/117476.
   First case checking out of mode N non-zero bits. */
/* { dg-do run } */

int c = 0x1FF;

int test_main (void)
{
  if (((c ^ 0xFF) & 0xFF) != 0)
    abort();
  return 0;
  return 0;
}
