// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr13066_1.c --- gcc.c-torture/compile/pr13066-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void *g, *c;
int a, b;

int f()
{
  if ((0 == a) != (b || g == c))
    return 1;
  return 0;
}

