// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20040304_1.c --- gcc.c-torture/compile/20040304-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int macarg (char *, int);
void
cpplib_macroExpand (char * pfile)
{
  int nargs;
  int rest_args;
  int token = -1;
  rest_args = 0;
  do
    {
      if (rest_args != 0)
          continue;
      if (nargs == 0)
        {
          rest_args = 1;
          token = macarg (pfile, rest_args);
        }
    }
  while (token == 20);
}

