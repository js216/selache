// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990913_1.c --- gcc.c-torture/compile/990913-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

 
int f()
{
  unsigned char hrs, min;

  min = ((min / 10) << 4) + min % 10;
  hrs = ((hrs / 10) << 4) + hrs % 10;

  return hrs + min;
}
