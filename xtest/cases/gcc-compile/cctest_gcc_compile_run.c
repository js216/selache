// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_run.c --- gcc.c-torture/compile/run.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
main (void)
{
  typedef short int xtype;

  xtype i;
  xtype ii;

  for (i = 0; i < 100; i++)
    for (ii = 65535; --ii;)
      ;
}
