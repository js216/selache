// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_func_ptr_1.c --- gcc.c-torture/execute/func-ptr-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

static double f (float a);
static double (*fp) (float a);

int test_main (void)
{
  fp = f;
  if (fp ((float) 1) != 1.0)
    abort ();
  exit (0);
  return 0;
}

static double
f (float a)
{
  return a;
}
