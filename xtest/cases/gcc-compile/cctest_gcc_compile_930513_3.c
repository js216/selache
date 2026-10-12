// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930513_3.c --- gcc.c-torture/compile/930513-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
test (void)
{
  short *p, q[3];
  int x;

  p = q;
  for (x = 0; x < 3; x++)
    *p++ = 0;
}
