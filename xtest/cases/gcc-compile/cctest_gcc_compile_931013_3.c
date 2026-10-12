// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_931013_3.c --- gcc.c-torture/compile/931013-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct s
{
  int f;
};

struct s
f ()
{
  int addr;
  return *(struct s *) &addr;
}
