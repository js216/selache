// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_dimul.c --- gcc.c-torture/compile/dimul.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long
foo (a, b)
     long long a, b;
{
  return a * b;
}
