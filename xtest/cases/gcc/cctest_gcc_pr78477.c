// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78477.c --- gcc.c-torture/execute/pr78477.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 13 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/78477 */

unsigned a;
unsigned short b;

unsigned
foo (unsigned x)
{
  b = x;
  a >>= (b & 1);
  b = 1 | (b << 5);
  b >>= 15;
  x = (unsigned char) b > ((2 - (unsigned char) b) & 1);
  b = 0;
  return x;
}

int test_main (void)
{
  if (CHAR_BIT != 8 || sizeof (short) != 2 || sizeof (int) < 4)
    return 0;
  unsigned x = foo (12345);
  if (x != 0)
    abort ();
  return 0;
  return 0;
}
