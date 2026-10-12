// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr28905.c --- gcc.c-torture/compile/pr28905.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* We used to ICE here because after VRP we ended up with
   non-compatible ranges in a value-range equivalences set.  */
void code_comment (int size)
{
  int i;
  for (i = 0; i < size; i++)
    if (i)
      if (i < 0)
        if (i < 0)
          return;
}
