// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78362.c --- gcc.c-torture/compile/pr78362.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/78362.  */

long a;

void
foo (void)
{
  for (;; a--)
    if ((int) a)
      break;
}
