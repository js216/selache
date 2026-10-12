// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr14730.c --- gcc.c-torture/compile/pr14730.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/14730 */

int t (char i)
{
  switch (i)
    {
    case 1:
    case 7:
    case 10:
    case 14:
    case 9:
    case 256:
      return 0;
    }
  return 1;
}
