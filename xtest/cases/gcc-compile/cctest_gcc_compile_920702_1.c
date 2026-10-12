// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_920702_1.c --- gcc.c-torture/compile/920702-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int somevar;
void
yylex ()
{
  register int result = 0;
  int num_bits = -1;

  if (((result >> -1) & 1))
    somevar = 99;
}
