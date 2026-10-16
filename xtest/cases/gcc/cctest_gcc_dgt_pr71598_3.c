// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71598_3.c --- gcc.dg/torture/pr71598-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */

enum e1 { A, B };
enum e2 { C, D };

__attribute__((noinline,noclone))
enum e1 f(unsigned int *p)
{
  *(enum e1 *)p = A;
  *(enum e2 *)p = D;
  return *(enum e1 *)p;
}

int test_main (void)
{
  unsigned int storage;

  if (f(&storage) != B)
    abort();
  return 0;
  return 0;
}
