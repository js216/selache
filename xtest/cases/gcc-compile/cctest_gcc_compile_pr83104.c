// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr83104.c --- gcc.c-torture/compile/pr83104.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int *a;
int foo() {
  if (a && a - (int *)0 > 0)
    return 0;
}
