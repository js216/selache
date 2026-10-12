// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr27743.c --- gcc.dg/torture/pr27743.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* { dg-do run { target { stdint_types } } } */

#include <stdint.h>
extern void abort(void);

int32_t bar (int32_t a)
{
  return ((uint32_t) ((a) >> 2)) >> 15;
}

int test_main (void)
{
  if (bar (0xffff3000) != 0x1ffff)
    abort ();
  return 0;
  return 0;
}
