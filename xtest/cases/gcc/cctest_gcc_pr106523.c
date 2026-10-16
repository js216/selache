// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr106523.c --- gcc.c-torture/execute/pr106523.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR tree-optimization/106523 */

__attribute__((noipa)) unsigned char
f7 (unsigned char x, unsigned int y)
{
  unsigned int t = x;
  return (t << y) | (t >> ((-y) & 7));
}

int test_main (void)
{
  if (__CHAR_BIT__ != 8 || __SIZEOF_INT__ != 4)
    return 0;

  volatile unsigned char x = 152;
  volatile unsigned int y = 19;
  if (f7 (x, y) != 4)
    abort ();

  return 0;
  return 0;
}
