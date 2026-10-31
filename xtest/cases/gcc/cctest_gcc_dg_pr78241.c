// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr78241.c --- gcc.dg/pr78241.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-Og -funroll-loops" } */

static __attribute__((noinline, noclone)) unsigned
foo (unsigned x)
{
  do
    x++;
  while (x <= 15);
  return x;
}

int test_main (void)
{
  unsigned x = foo (-2);
  if (x != (unsigned)-1)
    abort();
  return 0;
}

