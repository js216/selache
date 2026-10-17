// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_struct_ini_3.c --- gcc.c-torture/execute/struct-ini-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct
{
  unsigned int f1:1, f2:1, f3:3, f4:3, f5:2, f6:1, f7:1;
} result = {1, 1, 7, 7, 3, 1, 1};

int test_main (void)
{
  if ((result.f3 & ~7) != 0 || (result.f4 & ~7) != 0)
    abort ();
  exit (0);
  return 0;
}
