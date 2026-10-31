// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr103227_3.c --- gcc.dg/ipa/pr103227-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-fre -fno-tree-sra -fdump-tree-optimized-slim"  } */

struct S
{
  int a, b, c;
};

volatile int z1;
int z2 = 44;

void  __attribute__((noipa))
use_int (int c)
{
  z1 = c;
}

static void __attribute__ ((noinline))
bar (struct S s)
{
  use_int (s.c);
}


static void __attribute__ ((noinline))
foo (struct S s)
{
  int c = s.c;
  if (c != 21)
    use_int (c);

  s.c = z2;
  bar (s);
  if (s.c != 44)
    abort ();
}

int test_main (void)
{
  struct S s;
  s.a = 1;
  s.b = 64;
  s.c = 21;
  foo (s);
  return 0;
}




/* { dg-final { scan-tree-dump-not "ellide" "optimized" } } */
