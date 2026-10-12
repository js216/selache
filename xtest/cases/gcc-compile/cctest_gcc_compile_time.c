// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_time.c --- gcc.c-torture/compile/time.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
main (void)
{
  int i;
  for (i = 3000000; --i;)
    {
    }
}
