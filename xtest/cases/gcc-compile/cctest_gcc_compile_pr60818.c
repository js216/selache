// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr60818.c --- gcc.c-torture/compile/pr60818.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
lx (int oi, int mb)
{
  return (oi < mb) < (mb < oi);
}
