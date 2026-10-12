// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93494.c --- gcc.c-torture/execute/pr93494.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR target/93494 */

unsigned short a;

int test_main (void)
{
  register unsigned long long y = 0;
  int x = __builtin_add_overflow (y, 0ULL, &a);
  if (x || a)
    __builtin_abort ();
  return 0;
  return 0;
}
