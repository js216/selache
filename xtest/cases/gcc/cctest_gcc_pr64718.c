// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr64718.c --- gcc.c-torture/execute/pr64718.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 11 */

#include <stdlib.h>

static int __attribute__ ((noinline, noclone))
swap (int x)
{
  return (unsigned short) ((unsigned short) x << 8 | (unsigned short) x >> 8);
}

static int a = 0x1234;

int test_main (void)
{
  int b = 0x1234;
  if (swap (a) != 0x3412)
    abort ();
  if (swap (b) != 0x3412)
    abort ();
  return 0;
  return 0;
}
