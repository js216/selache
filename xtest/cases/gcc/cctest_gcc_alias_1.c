// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_alias_1.c --- gcc.c-torture/execute/alias-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 10 */

#include <stdlib.h>

int val;

int *ptr = &val;
float *ptr2 = (float *) &val;

__attribute__((optimize ("-fno-strict-aliasing")))
void
typepun (void)
{
  *ptr2=0;
}

int test_main (void)
{
  *ptr=1;
  typepun ();
  if (*ptr)
    abort ();
  return 0;
}

