// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_BUG17.c --- gcc.c-torture/compile/BUG17.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

double d;

int
main(void)
{
  int i;

  i = (int) d;
}
