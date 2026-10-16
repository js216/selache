// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr114203.c --- gcc.dg/torture/pr114203.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int __attribute__((noipa))
foo (unsigned char b)
{
  int c = 0;

  while (b) {
      b >>= 1;
      c++;
  }

  return c;
}

int test_main (void)
{
  if (foo(0) != 0)
    abort ();
  return 0;
  return 0;
}
