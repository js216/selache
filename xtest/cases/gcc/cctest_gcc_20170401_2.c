// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20170401_2.c --- gcc.c-torture/execute/20170401-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x38 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

void adjust_xy (short *, short *);

struct adjust_template
{
  short kx_x;
  short kx_y;
};

static struct adjust_template adjust = {1, 1};

int test_main (void)
{
  short x = 1, y = 1;

  adjust_xy (&x, &y);

  if (x != 2)
    abort ();

  exit (0);
  return 0;
}

void
adjust_xy (x, y)
     short  *x;
     short  *y;
{
  *x = adjust.kx_x * *x + adjust.kx_y * *y;
}
