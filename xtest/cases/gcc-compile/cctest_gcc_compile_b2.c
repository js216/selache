// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_b2.c --- gcc.c-torture/compile/b2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


struct s
{
  unsigned a : 8;
  unsigned b : 8;
  unsigned c : 8;
  unsigned d : 8;
};

/*
struct
{
  unsigned a : 8;
  unsigned b : 16;
  unsigned c : 8;
};
*/

struct s
foo (struct s s, int i)
{
  s.b = i;
  return s;
}
