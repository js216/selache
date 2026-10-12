// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_961017_1.c --- gcc.c-torture/execute/961017-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x260 */
/* @sim_err 14 */

#include <stdlib.h>

void exit (int);

int test_main (void)
{
  unsigned char z = 0;

  do ;
  while (--z > 0);
  exit (0);
  return 0;
}
