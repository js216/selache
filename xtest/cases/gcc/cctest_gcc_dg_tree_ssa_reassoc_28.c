// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_reassoc_28.c --- gcc.dg/tree-ssa/reassoc-28.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

#define LENGTH 4
void abort (void);
unsigned
__attribute__ ((noinline))  foo (unsigned char *buf, int n)
{
 unsigned sum = 0, i = 0;
 do {
   sum +=(buf)[n-1];
   /* Split the BB to test statements are correctly moved to
      satisfy dependences.  */
   if (n > LENGTH)
     i++;
   sum += buf[n-2];
   sum += buf[n-3];
   sum += buf[n-4];
   n = n-4;
 } while (n > 0);

 return sum + i;
}

unsigned char a[] = {1, 1, 1, 1};

int test_main (void)
{
  int sum = foo (a, LENGTH);
  if (sum != 4)
    abort ();
  return 0;
}
