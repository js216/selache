// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930210_1.c --- gcc.c-torture/compile/930210-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f(void)
{
  char  c1, c2;
  char *p1, *p2;

  do {
    c1 = c2 = *p1++;
    while (c1--)
      *p2++ = *p1++;
  } while (c2);
}
