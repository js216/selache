// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr58088.c --- gcc.c-torture/compile/pr58088.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
bar (int i)
{
  return 1 | ((i * 2) & 254);
}
