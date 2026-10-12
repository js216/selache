// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_950816_1.c --- gcc.c-torture/compile/950816-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (void)
{
  unsigned char b[2];
  float f;
  b[0] = (unsigned char) f / 256;
  return 0;
}
