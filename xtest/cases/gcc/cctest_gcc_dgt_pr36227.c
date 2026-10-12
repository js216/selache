// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr36227.c --- gcc.dg/torture/pr36227.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 13 */

/* { dg-do run { target { stdint_types } } } */

#include <stdint.h>
extern void abort (void);
int test_main (void)
{
  int i = 1;
  int *p = &i;
  uintptr_t iptr;

  iptr = (uintptr_t)p - (uintptr_t)&iptr;
  p = (int *)((uintptr_t)&iptr + iptr);
  if (*p != 1)
    abort ();
  return 0;
  return 0;
}

