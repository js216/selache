// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20240517_1.c --- gcc.dg/torture/20240517-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fmerge-all-constants" } */

char *p;

char * __attribute__((noipa))
foo () { return p+1; }

volatile int z;

int test_main (void)
{
  /* ESCAPED = CONST_POOL */
  p = "Hello";
  /* PT = ESCAPED */
  char *x = foo ();
  char *y;
  /* y PT = CONST_POOL */
  if (z)
    y = "Baz";
  else
    y = "Hello" + 1;
  if (y != x)
    abort ();
  return 0;
}
