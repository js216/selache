// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr53418_2.c --- gcc.c-torture/compile/pr53418-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (void)
{
  int i = (1 ? 0U / 0 : 1);
}
