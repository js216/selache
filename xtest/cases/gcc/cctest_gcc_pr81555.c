// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr81555.c --- gcc.c-torture/execute/pr81555.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/81555 */

unsigned int a = 1, d = 0xfaeU, e = 0xe376U;
_Bool b = 0, f = 1;
unsigned char g = 1;

void
foo (void)
{
  _Bool c = a != b;
  if (c)
    f = 0;
  if (e & c & (unsigned char)d & c)
    g = 0;
}

int test_main (void)
{
  foo ();
  if (f || g != 1)
    abort ();
  return 0;
  return 0;
}
