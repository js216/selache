// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_mchar.c --- gcc.c-torture/compile/mchar.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (char *a, char *b)
{
  int x;
  *a = *b;
  x = *b;
  if ((char) x)
    return 1;
  else
    return 0;
}
