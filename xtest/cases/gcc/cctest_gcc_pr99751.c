// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr99751.c --- gcc.c-torture/execute/pr99751.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

int *ptr1 = 0, **ptr2 = &ptr1;

int *identity(int *p)
{
  return p;
}

void store_to_c(int *p)
{
  *ptr2 = identity(p);
}

int test_main (void)
{
  int f;
  store_to_c(&f);
  if (ptr1 != &f)
    abort();
  return 0;
  return 0;
}
