// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_981206_1.c --- gcc.c-torture/execute/981206-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 15 */

#include <stdlib.h>

/* Verify unaligned address aliasing on Alpha EV[45].  */

void abort (void);
void exit (int);

static unsigned short x, y;

void foo()
{
  x = 0x345;
  y = 0x567;
}

int test_main (void)
{
  foo ();
  if (x != 0x345 || y != 0x567)
    abort ();
  exit (0);
  return 0;
}
