// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_940611_1.c --- gcc.c-torture/compile/940611-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (void)
{
  do
L:;
  while (0);
  do
    ;
  while (0);
  goto L;
}
