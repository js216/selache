// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82816.c --- gcc.c-torture/compile/pr82816.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct A
{
  int b:3;
} d, e;

int c;

void f ()
{
  char g = d.b * e.b;
  c = g;
}
