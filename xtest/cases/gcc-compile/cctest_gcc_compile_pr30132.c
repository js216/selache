// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr30132.c --- gcc.c-torture/compile/pr30132.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double testit(double _Complex* t)
{
  return *t==0.0?0.0:-*t;
}

