// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010723_1.c --- gcc.c-torture/execute/20010723-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 9 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
test ()
{
  int biv,giv;
  for (biv = 0, giv = 0; giv != 8; biv++)
      giv = biv*8;
  return giv;
}

int test_main (void)
{
  if (test () != 8)
    abort ();
  exit (0);
}
