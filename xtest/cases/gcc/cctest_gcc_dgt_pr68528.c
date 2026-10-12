// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr68528.c --- gcc.dg/torture/pr68528.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* { dg-do run } */

#define INT_MIN ( -__INT_MAX__ - 1 )

extern void abort (void);

int test_main (void)
{
  int  x0 = INT_MIN;
  long x1 = 0L;
  int  x2 = 0;
  int  t  = ( 0 || ( INT_MIN - (int) ( x0 - x1 ) ) );

  if ( t != 0 ) { x2 = t; abort(); }

  return 0;
  return 0;
}
