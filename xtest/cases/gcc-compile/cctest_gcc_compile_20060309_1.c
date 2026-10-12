// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20060309_1.c --- gcc.c-torture/compile/20060309-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test to make sure that indirect jumps compile.  */
extern void bar(void);
void foo() { bar(); }
