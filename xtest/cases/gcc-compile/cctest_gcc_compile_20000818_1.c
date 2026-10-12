// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000818_1.c --- gcc.c-torture/compile/20000818-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
foo (long double x)
{
  struct {long double t;} y = {x};
}

