// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr39983.c --- gcc.c-torture/compile/pr39983.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct {
    int *p;
} *A;

extern const int a[1];
extern const int b[1];

void foo()
{
  A x;
  A y;
  static const int * const c[] = { b };

  x->p = (int*)c[0];
  y->p = (int*)a;
}

