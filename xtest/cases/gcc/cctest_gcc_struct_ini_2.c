// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_struct_ini_2.c --- gcc.c-torture/execute/struct-ini-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct {
  int a:4;
  int :4;
  int b:4;
  int c:4;
} x = { 2,3,4 };

int test_main (void)
{
  if (x.a != 2)
    abort ();
  if (x.b != 3)
    abort ();
  if (x.c != 4)
    abort ();
  exit (0);
  return 0;
}
