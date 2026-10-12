// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_xbg.c --- gcc.c-torture/compile/xbg.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef short type;

short
foo (type *sp, int a)
{
  type t;
  int i;

  t = sp[a];
  i = (int)(type)sp[a];
  if (i)
    return 0;
  return t;
}
