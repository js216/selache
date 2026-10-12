// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_990107_1.c --- gcc.c-torture/compile/990107-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static int
java_double_finite (d)
     double  d;
{
  long long  *ip = (long long  *) &d;
  return (*ip & 0x7ff0000000000000LL ) != 0x7ff0000000000000LL ;
}
