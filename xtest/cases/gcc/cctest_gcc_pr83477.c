// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr83477.c --- gcc.c-torture/execute/pr83477.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 13 */

#include <stdlib.h>

int yf = 0;

void
pl (int q5, int nd)
{
  unsigned int hp = q5;
  int zx = (q5 == 0) ? hp : (hp / q5);

  yf = ((nd < 2) * zx != 0) ? nd : 0;
}

int test_main (void)
{
  pl (1, !yf);
  if (yf != 1)
    abort ();

  return 0;
  return 0;
}


