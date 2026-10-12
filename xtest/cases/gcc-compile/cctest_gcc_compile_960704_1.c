// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_960704_1.c --- gcc.c-torture/compile/960704-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct A {
  double d;
};

struct A f ();

int
main (void)
{
  struct A a = f();
}
