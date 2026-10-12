// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930527_1.c --- gcc.c-torture/compile/930527-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

enum {e0, e1};

int x[] =
{
  [e0] = 0
};

void
f (void)
{
  switch (1)
    {
    case e0:
    case e1:
      break;
    }
}
