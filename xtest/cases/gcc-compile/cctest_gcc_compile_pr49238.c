// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr49238.c --- gcc.c-torture/compile/pr49238.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR target/49238 */
extern int bar (void);

void
foo (unsigned long long a, int b)
{
  int i;

  if (b)
    for (a = -12; a >= 10; a = bar ())
      break;
  else
    return;

  for (i = 0; i < 10; i += 10)
    if ((i == bar ()) | (bar () >= a))
      bar ();
}
