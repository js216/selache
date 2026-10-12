// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010711_1.c --- gcc.c-torture/compile/20010711-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef unsigned long long value;

void foo (value *v) {}

void test ()
{
  value v;
  foo (&v);
  if (v-- > 0)
    foo (&v);
}
