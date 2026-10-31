// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_field_merge_12.c --- gcc.dg/field-merge-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

/* Check that we don't crash when trying to handle masks that don't match the
   width of the original type.  */

#include <stdbool.h>

struct s {
  long long q;
};

struct s x1 = { 1 };
struct s xm1 = { -1 };
struct s x8 = { 8 };
struct s x0 = { 0 };

bool f(struct s *p)
{
  int q = (int)p->q;
  return (q < 0) || (q & 7);
}

int test_main (void)
{
  if (!f (&x1))
    abort ();
  if (!f (&xm1))
    abort ();
  if (f (&x8))
    abort ();
  if (f (&x0))
    abort ();
  return 0;
}
