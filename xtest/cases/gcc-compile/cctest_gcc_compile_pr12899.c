// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr12899.c --- gcc.c-torture/compile/pr12899.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/*  PR tree-optimization/12899  */

void
bb_getopt_ulflags (char *s)
{
  for (;;)
    if (s[1])
      do
	s++;
      while (*s);
}
