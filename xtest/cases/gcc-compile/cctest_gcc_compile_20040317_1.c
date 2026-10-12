// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040317_1.c --- gcc.c-torture/compile/20040317-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int String2Array(int len, char strarr[][len])
{
  strarr[0];
}
