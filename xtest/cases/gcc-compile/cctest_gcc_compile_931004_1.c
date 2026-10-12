// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_931004_1.c --- gcc.c-torture/compile/931004-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-stack-size "4*4*2*80" } */

#define A "This is a long test that tests the structure initialization"
#define B A,A
#define C B,B,B,B
#define D C,C,C,C
int main()
{
  char *subs[]={ D, D, D, D, D, D, D, D, D, D, D, D, D, D, D};
}
