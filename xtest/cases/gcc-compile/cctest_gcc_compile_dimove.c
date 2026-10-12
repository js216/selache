// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_dimove.c --- gcc.c-torture/compile/dimove.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
foo (long long *p)
{
  p[0] = p[1];
}
