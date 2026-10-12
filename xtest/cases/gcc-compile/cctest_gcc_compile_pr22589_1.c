// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr22589_1.c --- gcc.c-torture/compile/pr22589-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int bar (char *foo)
{
  return (long long) ((int) foo + 0) < 0;
}
