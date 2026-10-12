// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr52113.c --- gcc.c-torture/compile/pr52113.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/52113 */

unsigned long v1;
unsigned char v2;

void
foo (void)
{
  if (v1 > (v2 * 1000L))
    v1 = 0;
}
