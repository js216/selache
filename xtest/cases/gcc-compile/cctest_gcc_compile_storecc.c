// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_storecc.c --- gcc.c-torture/compile/storecc.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
foo (char *p, int a)
{
  *p = a;
  if ((char) a)
    return 1;
}
