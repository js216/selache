// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020415_1.c --- gcc.c-torture/compile/20020415-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Check that floating point casts of integer operations don't ICE.  */
/* The first of these routines caused problems for a patch, that wasn't
   otherwise caught by a full bootstrap, the regression test suite or
   SPEC CPU2000.  */

double
andop (unsigned int x)
{
  return x & 1;
}

double
orop (unsigned int x)
{
  return x | 1;
}

double
notop (unsigned int x)
{
  return ~x;
}
