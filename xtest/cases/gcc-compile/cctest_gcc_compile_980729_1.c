// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_980729_1.c --- gcc.c-torture/compile/980729-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static int
regex_compile ()
{
  int  c, c1;
  char str[6  + 1];
  c1 = 0;
  for (;;)
    {
      do { } while (0) ;
      if (c1 == 6 )
        break;
      str[c1++] = c;
    }
}  
