// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_cmp.c --- gcc.c-torture/compile/cmp.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct fooalign {char x; double d;};
union fooround {long x; double d;};

int
foo ()
{
  int extra = 4;
  if (extra < sizeof (union fooround))
    extra = sizeof (union fooround);
  return extra;
}
