// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920410_2.c --- gcc.c-torture/compile/920410-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
joe(void)
{
  int j;

  while( 1 )
    {
      for( j = 0; j < 4; j++ )
	;
      for( j = 0; j < 4; j++ )
	;
    }
}
