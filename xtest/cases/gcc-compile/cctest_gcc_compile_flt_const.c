// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_flt_const.c --- gcc.c-torture/compile/flt_const.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double
foo ()
{
  return 3.141592653589793238462643;
}
