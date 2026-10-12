// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010227_1.c --- gcc.c-torture/compile/20010227-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo (void)
{
  double a = 0.0;
  double b = a;
  if (&b != &a);
}
