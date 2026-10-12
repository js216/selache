// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030503_1.c --- gcc.c-torture/compile/20030503-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void bar (void);

void foo ()
{
  if (1)
    goto foo;
  else
    for (;;)
      {
      foo:
	bar ();
	return;
      }
}
