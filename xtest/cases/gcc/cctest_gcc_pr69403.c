// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr69403.c --- gcc.c-torture/execute/pr69403.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/69403.  */

int a, b, c;

__attribute__ ((__noinline__)) int
fn1 ()
{
  if ((b | (a != (a & c))) == 1)
    abort ();
  return 0;
}

int test_main (void)
{
  a = 5;
  c = 1;
  b = 6;
  return fn1 ();
  return 0;
}
