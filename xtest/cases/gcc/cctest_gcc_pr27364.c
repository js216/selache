// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr27364.c --- gcc.c-torture/execute/pr27364.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void exit (int);

int f(unsigned number_of_digits_to_use)
{
  if (number_of_digits_to_use >1294)
    return 0;
  return (number_of_digits_to_use * 3321928 / 1000000 + 1) /16;
}

int test_main (void)
{
  if (f(11) != 2)
    __builtin_abort ();
  exit (0);
  return 0;
}
