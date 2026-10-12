// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr18712.c --- gcc.c-torture/compile/pr18712.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void foo (void);
void foo1 (int *);
void *eintr_source (void *arg)
{
  int ts = 0;
  
  if (arg)
    foo ();
  
  while (1)
    {
      if (arg)
	foo ();
      
      foo1 (&ts);
    }
  
  return 0;
}
