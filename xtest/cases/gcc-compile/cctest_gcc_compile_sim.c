// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_sim.c --- gcc.c-torture/compile/sim.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
main (void)
{
  int i;

  for (i = 1;  i < 10000; i++)
    ;
}
