// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_msp.c --- gcc.c-torture/compile/msp.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-add-options stack_size } */

void bar (int *);

#ifdef STACK_SIZE
# define A_SIZE (STACK_SIZE/sizeof(int))
#else
# define A_SIZE 16384
#endif
void
foo (void)
{
  int a[A_SIZE];
  bar (a);
}
