// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr90311.c --- gcc.c-torture/execute/pr90311.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR rtl-optimization/90311 */

int a, b;

int test_main (void)
{
  unsigned long long x;
  unsigned int c;
  __builtin_add_overflow ((unsigned char) a, b, &c);
  b -= c < (unsigned char) a;
  x = b;
  if (x)
    __builtin_abort ();
  return 0;
  return 0;
}
