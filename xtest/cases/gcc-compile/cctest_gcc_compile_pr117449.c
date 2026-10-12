// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr117449.c --- gcc.c-torture/compile/pr117449.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-additional-options "-march=armv8.2-a+sha3" { target aarch64*-*-* } } */

unsigned long *a;
int i;
void f() {
  for (i = 0; i < 80; i++)
    a[i] = (a[i] >> 8 | a[i] << 64 - 8) ^ a[i];
}
