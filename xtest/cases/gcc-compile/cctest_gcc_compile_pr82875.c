// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr82875.c --- gcc.c-torture/compile/pr82875.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR middle-end/82875 */

signed char a;
unsigned b;
long c, d;
long long e;

void
foo (void)
{
  short f = a = 6;
  while (0)
    while (a <= 7)
      {
	for (;;)
	  ;
	lab:
	  while (c <= 73)
	    ;
	e = 20;
	d ? (a %= c) * (e *= a ? f : b) : 0;
      }
  goto lab;
}
