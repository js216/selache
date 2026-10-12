// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20041201_1.c --- gcc.c-torture/execute/20041201-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR rtl-opt/15289 */

typedef struct { _Complex char a; _Complex char b; } Scc2;

Scc2 s = { 1+2i, 3+4i };

int checkScc2 (Scc2 s)
{
  return s.a != 1+2i || s.b != 3+4i;
}

int test_main (void)
{
  return checkScc2 (s);
  return 0;
}
