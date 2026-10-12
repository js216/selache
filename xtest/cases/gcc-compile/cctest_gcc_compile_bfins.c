// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_bfins.c --- gcc.c-torture/compile/bfins.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct foo
{
  unsigned j : 16;
  unsigned i : 16;
};

struct foo
foo (a, b)
     struct foo a;
     int b;
{
  a.j = 123;
  a.i = b;
  return a;
}
