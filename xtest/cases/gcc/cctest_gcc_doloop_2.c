// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_doloop_2.c --- gcc.c-torture/execute/doloop-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a024 */
/* @sim_err 27531 */

#include <limits.h>

extern void exit (int);
extern void abort (void);

volatile unsigned int i;

int test_main (void)
{
  unsigned short z = 0;

  do ++i;
  while (--z > 0);
  if (i != USHRT_MAX + 1U)
    abort ();
  exit (0);
  return 0;
}
