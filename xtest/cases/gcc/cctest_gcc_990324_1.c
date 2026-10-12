// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990324_1.c --- gcc.c-torture/execute/990324-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void f(long i)
{
  if ((signed char)i < 0 || (signed char)i == 0) 
    abort ();
  else
    exit (0);
}

int test_main (void)
{
  f(0xffffff01);
  return 0;
}

