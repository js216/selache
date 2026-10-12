// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000726_1.c --- gcc.c-torture/execute/20000726-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void adjust_xy (short *, short *);

struct adjust_template
{
  short kx_x;
  short kx_y;
  short kx;
  short kz;
};

static struct adjust_template adjust = {0, 0, 1, 1};

int test_main (void)
{
  short x = 1, y = 1;

  adjust_xy (&x, &y);

  if (x != 1)
    abort ();

  exit (0);
}

void
adjust_xy (x, y)
     short  *x;
     short  *y;
{
  *x = adjust.kx_x * *x + adjust.kx_y * *y + adjust.kx;
}
