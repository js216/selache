// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990203_1.c --- gcc.c-torture/compile/990203-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

int
f (f)
     float f;
{
  long long  *ip = (long long  *) &f;
  return (*ip & 0x7ff0000000000000LL ) != 0x7ff0000000000000LL ;
}
