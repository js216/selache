// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_cmpdi_1.c --- gcc.c-torture/compile/cmpdi-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (long long d)
{
  int i = 0;
  if (d == 1)
    i = 1;
  return i;
}

int
g (long long d)
{
  int i = 0;
  if (d <= 0)
    i = 1;
  return i;
}
