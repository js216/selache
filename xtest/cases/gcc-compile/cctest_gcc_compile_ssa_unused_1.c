// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_ssa_unused_1.c --- gcc.c-torture/compile/ssa-unused-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This is just to exercise the '__OPTIMIZE__' DejaGnu selector.  */

/* { dg-do "assemble" } */
/* { dg-additional-options "-fdump-tree-ssa" } */

void f()
{
  int unused = 3;
  (void) &unused;
}

/* { dg-final { scan-tree-dump-not {No longer having address taken: unused} ssa { target { ! __OPTIMIZE__ } } } }
   { dg-final { scan-tree-dump-times {No longer having address taken: unused} 1 ssa { target __OPTIMIZE__ } } } */
/* { dg-final { scan-tree-dump-not {Now a gimple register: unused} ssa { target { ! __OPTIMIZE__ } } } }
   { dg-final { scan-tree-dump-times {Now a gimple register: unused} 1 ssa { target __OPTIMIZE__ } } } */
