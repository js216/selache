// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr113114.c --- gcc.c-torture/compile/pr113114.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* { dg-do compile } */
/* { dg-options "-funroll-loops" } */
float val[128];
float x;
void bar() {
  int i = 55;
  for (; i >= 0; --i)
    x += val[i];
}
