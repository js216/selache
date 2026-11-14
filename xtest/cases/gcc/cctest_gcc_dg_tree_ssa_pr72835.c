// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr72835.c --- gcc.dg/tree-ssa/pr72835.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/72835.  */
/* { dg-do run } */
/* { dg-options "-O2" } */
/* { dg-require-effective-target int32plus } */

struct struct_1 {
    unsigned int m1 : 6 ;
    unsigned int m2 : 24 ;
    unsigned int m3 : 6 ;
};

unsigned short var_32 = 0x2d10;

struct struct_1 s1;

void init ()
{
  s1.m1 = 4;
  s1.m2 = 0x7ca4b8;
  s1.m3 = 24;
}

void foo ()
{
  unsigned int c
    = ((unsigned int) s1.m2) * (-((unsigned int) s1.m3))
    + (var_32) * (-((unsigned int) (s1.m1)));
  if (c != 4098873984)
    abort ();
}

int test_main (void)
{
    init ();
    foo ();
    return 0;
}
