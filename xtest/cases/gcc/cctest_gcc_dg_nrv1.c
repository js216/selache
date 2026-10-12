// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_nrv1.c --- gcc.dg/nrv1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xc3 */
/* @sim_err 15 */

#include <stdlib.h>

/* Test that the NRV optimization doesn't cause a1 to change too soon.  This
   is equivalent to c++/19317.  */
/* { dg-do run } */

void abort (void);

struct A
{
  int i[100];
};

struct A a1;

struct A f ()
{
  struct A a2;
  a2.i[0] = 42;
  /* a1.i[0] should still be 0 until we return. */
  if (a1.i[0] != 0)
    abort ();
  return a2;
}

int test_main (void)
{
  a1 = f();
  return 0;
  return 0;
}
