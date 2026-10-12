// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020605_1.c --- gcc.c-torture/compile/20020605-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* This testcase caused on IA-32 -O2 endless loop in
   merge_blocks when trying to merge a basic block
   with itself.  */

void f (void)
{
  char *c;
  do
    {
      if (c)
	break;
    }
  while (1);
  if (!c)
    while (1)
      f ();
}
