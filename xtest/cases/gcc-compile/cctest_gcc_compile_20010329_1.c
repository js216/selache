// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20010329_1.c --- gcc.c-torture/compile/20010329-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

union u {
  unsigned char a;
  double b;
};

int a;

union u foo (void)
{
  union u b;

  if (a)
    b.a = 1;
  else
    b.a = 0;
  return b;
}
