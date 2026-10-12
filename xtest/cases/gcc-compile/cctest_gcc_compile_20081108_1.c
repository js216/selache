// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20081108_1.c --- gcc.c-torture/compile/20081108-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target indirect_calls } */

/* Test function call with function designator involving VLA
   side-effects does not lead to an ICE.  */

void f (void);
void g (void);

void
h (int a, void *b)
{
  ((void *)(int (*)[++a])b ? f : g) ();
}
