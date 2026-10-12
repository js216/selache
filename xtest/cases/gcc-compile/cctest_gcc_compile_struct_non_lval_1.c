// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_struct_non_lval_1.c --- gcc.c-torture/compile/struct-non-lval-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Bug c/17855.  */
struct foo {char x, y, z[2];};
struct foo f();
void bar(int baz)
{
  f().z[baz] = 1;
}
