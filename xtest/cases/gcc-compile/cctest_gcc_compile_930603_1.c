// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930603_1.c --- gcc.c-torture/compile/930603-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

union u { union u *a; double d; };
union u *s, g();

void
f(void)
{
  union u x = g();

  s[0] = *x.a;
  s[1] = g();
}
