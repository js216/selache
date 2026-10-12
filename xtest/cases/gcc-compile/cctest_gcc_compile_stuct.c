// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_stuct.c --- gcc.c-torture/compile/stuct.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-add-options stack_size } */

#ifdef STACK_SIZE
#define SIZE STACK_SIZE / 8
#else
#define SIZE 10000000
#endif

struct foo
{
  int a, b, c;
  int arr[SIZE];
};

struct foo s, ss;

int
main (void)
{

  s.b = 2;
  s.c = 3;
  ss.b = 2;
  ss.c = 3;
}
