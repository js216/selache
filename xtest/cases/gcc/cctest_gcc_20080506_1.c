// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20080506_1.c --- gcc.c-torture/execute/20080506-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR middle-end/36137 */
extern void abort (void);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int test_main (void)
{
  unsigned int u;
  int i = -1;

  u = MAX ((unsigned int) MAX (i, 0), 1);
  if (u != 1)
    abort ();

  u = MIN ((unsigned int) MAX (i, 0), (unsigned int) i);
  if (u != 0)
    abort ();
  return 0;
  return 0;
}
