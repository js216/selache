// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79818.c --- gcc.dg/torture/pr79818.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x156 */
/* @sim_err 28 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fwrapv" } */

static void __attribute__((noinline,noclone))
func(void)
{
  signed char c = 0;

  for(; c >= 0; c++);

  if(c != -128)
    abort();
}

int test_main (void)
{
  func();
  return 0;
}
