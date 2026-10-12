// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_struct_non_lval_3.c --- gcc.c-torture/compile/struct-non-lval-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Bug c/17855, using assignment for non-lvalue.  */
struct foo {char x, y, z[2];};
struct foo p, q;
void bar(int baz)
{
  (p = q).z[baz] = 1;
}
