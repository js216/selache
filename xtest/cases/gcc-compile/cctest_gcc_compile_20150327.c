// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20150327.c --- gcc.c-torture/compile/20150327.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-require-effective-target indirect_calls } */

int a;
int (*b)(), (*c)();
int fn1(int p1) {
  if (a)
    return 0;
  if (p1) {
    c();
    b();
  }
}
void fn2() { fn1(0); }
