// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_xcsebug.c --- gcc.c-torture/compile/xcsebug.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int g1;
int g2;

void
foo (void)
{
  int i = 1;
  int x;

  x = g1;
  (*(&g1 + i - 1)) = x + 1;
  x = g1;
  (*(&g1 + i - 1)) = x + 1;
  g1++;
}
