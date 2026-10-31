// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr113255.c --- gcc.dg/torture/pr113255.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-mtune=k8 -mstringop-strategy=rep_8byte" { target { { i?86-*-* x86_64-*-* } && { ! ia32 } } } } */

struct S { unsigned a[10]; unsigned y; unsigned b[6]; } g[2];

__attribute__((noinline, noclone)) int
test (int x)
{
  struct S e[2] = { g[0], g[1] };
  int r = 0;
  if (x >= 0)
    {
      r++;
      e[1].y++;
    }
  g[1] = e[1];
  return r;
}

int test_main (void)
{
  test (1);
  if (g[1].y != 1)
    abort ();
  return 0;
}
