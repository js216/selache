// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20071118_1.c --- gcc.c-torture/compile/20071118-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/34132 */
/* Testcase by Martin Michlmayr <tbm@cyrius.com> */

static char *m = "%s%u.msg";
extern void bar (int, const char *);
void foo (short x, int y, int z)
{
  if (x == 0)
    {
      bar (y, m);
      z = 1;
    }
  else if (x == 1)
    z = 0;
  bar (y, m);
  bar (z, "%d");
}
