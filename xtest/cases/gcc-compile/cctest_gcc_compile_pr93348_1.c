// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr93348_1.c --- gcc.c-torture/compile/pr93348-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
ya (void)
{
  return (long int) (1 / 0);
}
