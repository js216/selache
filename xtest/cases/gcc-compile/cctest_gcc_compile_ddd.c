// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_ddd.c --- gcc.c-torture/compile/ddd.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int foo;
int bar;

int
main (void)
{
  return foo + bar;
}
