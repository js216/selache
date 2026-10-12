// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030331_1.c --- gcc.c-torture/compile/20030331-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* From PR/9301.  Fixed by ebotcazou's patch for PR/9493.  */

void bar (void);

void foo (int a, int b, int c, int d, int e)
{
  if (a)
    bar();
  if (b && c)
    ;
  if (d && e)
    ;
}
