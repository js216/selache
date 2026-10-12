// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20061214_1.c --- gcc.c-torture/compile/20061214-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef unsigned long long ull;
ull bar (void);
void foo (ull *x)
{
  ull y = bar ();
  *x += y >> 32;
}
