// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_ic.c --- gcc.c-torture/compile/ic.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (int *ip, int a)
{
  a++;
  if (a < ip[a])
    return 1;
  return 0;
}
