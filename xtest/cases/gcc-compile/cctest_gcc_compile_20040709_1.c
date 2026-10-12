// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040709_1.c --- gcc.c-torture/compile/20040709-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/16364 */
union foo {
  long double ld;
} bar;

double
sub (union foo baz)
{
  return baz.ld / 2;
}
