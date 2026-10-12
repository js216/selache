// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_9.c --- gcc.dg/array-9.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR target/27421 */
/* { dg-do compile } */

struct A
{
  int i;
  void x[1];  /* { dg-error "array of voids" } */
};

void foo(struct A a) {}
