// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_vla_const_2.c --- gcc.c-torture/compile/vla-const-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test TREE_CONSTANT VLA size: bug 27893.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */

void g(void *);
void f(void) { int b[1/0]; g(b); }
