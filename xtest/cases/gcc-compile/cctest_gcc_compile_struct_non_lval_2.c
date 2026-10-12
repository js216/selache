// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_struct_non_lval_2.c --- gcc.c-torture/compile/struct-non-lval-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Bug c/17855, using conditional expression for non-lvalue.  */
struct foo {char x, y, z[2];};
struct foo p, q; int r;
void bar(int baz)
{
  (r ? p : q).z[baz] = 1;
}
