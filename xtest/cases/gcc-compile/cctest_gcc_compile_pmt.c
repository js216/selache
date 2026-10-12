// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pmt.c --- gcc.c-torture/compile/pmt.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

long long
foo (a, b)
     long long a, b;
{
  return a;
}
