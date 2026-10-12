// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000405_2.c --- gcc.c-torture/compile/20000405-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern void foo (int);

void bar (unsigned long l)
{
  foo(l == 0);
}
