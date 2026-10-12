// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_lbug.c --- gcc.c-torture/compile/lbug.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long x = 0;
int
main(void)
{
  if (x--)
    return 255;
  return 0;
}
