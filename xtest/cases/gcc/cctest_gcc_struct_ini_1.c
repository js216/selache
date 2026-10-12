// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_struct_ini_1.c --- gcc.c-torture/execute/struct-ini-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct S
{
  char f1;
  int f2[2];
};

struct S object = {'X', 8, 9};

int test_main (void)
{
  if (object.f1 != 'X' || object.f2[0] != 8 || object.f2[1] != 9)
    abort ();
  exit (0);
  return 0;
}

