// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960326_1.c --- gcc.c-torture/execute/960326-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct s
{
  int a;
  int b;
  short c;
  int d[3];
};

struct s s = { .b = 3, .d = {2,0,0} };

int test_main (void)
{
  if (s.b != 3)
    abort ();
  exit (0);
  return 0;
}
