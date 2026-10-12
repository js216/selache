// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_b88.c --- gcc.c-torture/compile/b88.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (double d)
{
  d = -d;
  if (d < 0.0)
    return 1;
  return 2;
}

int
main (void)
{
  foo (0.0);
}
