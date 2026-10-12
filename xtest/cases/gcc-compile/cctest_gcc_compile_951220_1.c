// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_951220_1.c --- gcc.c-torture/compile/951220-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (char *x)
{
  return (*x & 2) || (*x & 3);
}
