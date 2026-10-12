// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr78607.c --- gcc.c-torture/compile/pr78607.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* PR rtl-optimization/78607 */

void
rc (int cx)
{
  int mq;

  if (mq == 0 && (cx / 0) != 0)
    for (;;)
      {
      }
}
