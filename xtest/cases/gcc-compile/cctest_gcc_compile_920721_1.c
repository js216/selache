// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920721_1.c --- gcc.c-torture/compile/920721-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct{short ttype;float s;}T;
short t[8][8];

T f(T t2,T t1)
{
  T x;
  if (t1.ttype == 1)
    x.ttype = t[t2.ttype][t1.ttype],
    x.s = 1;
  return x;
}
