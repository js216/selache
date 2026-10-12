// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_c1.c --- gcc.c-torture/compile/c1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

unsigned
rec (a, b)
     unsigned a;
     unsigned b;
{
  return a * rec (a - 1, b + 1);
}
