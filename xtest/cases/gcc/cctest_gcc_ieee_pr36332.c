// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_pr36332.c --- gcc.c-torture/execute/ieee/pr36332.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR target/36332 */

int
foo (long double ld)
{
  return ld == __builtin_infl ();
}

int test_main (void)
{
  if (foo (__LDBL_MAX__))
    __builtin_abort ();
  return 0;
  return 0;
}
