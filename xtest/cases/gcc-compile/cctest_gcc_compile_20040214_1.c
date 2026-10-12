// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040214_1.c --- gcc.c-torture/compile/20040214-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo(void)
{
  char c;

  for (c = -75; c <= 75; c++)
    ;
}
