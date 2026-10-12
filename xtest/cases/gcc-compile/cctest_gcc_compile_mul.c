// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_mul.c --- gcc.c-torture/compile/mul.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
mulqi (char *p, char a, char b)
{
  p[0] = a/b;
}
