// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr66940.c --- gcc.c-torture/execute/pr66940.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

long long __attribute__ ((noinline, noclone))
foo (long long ival)
{
 if (ival <= 0)
    return -0x7fffffffffffffffL - 1;

 return 0x7fffffffffffffffL;
}

int test_main (void)
{
  if (foo (-1) != (-0x7fffffffffffffffL - 1))
    abort ();

  if (foo (1) != 0x7fffffffffffffffL)
    abort ();

  return 0;
  return 0;
}
