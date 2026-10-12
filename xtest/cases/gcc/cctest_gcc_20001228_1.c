// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001228_1.c --- gcc.c-torture/execute/20001228-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int foo1(void)
{
  union {
    char a[sizeof (unsigned)];
    unsigned b;
  } u;
  
  u.b = 0x01;
  return u.a[0];
}

int foo2(void)
{
  volatile union {
    char a[sizeof (unsigned)];
    unsigned b;
  } u;
  
  u.b = 0x01;
  return u.a[0];
}

int test_main (void)
{
  if (foo1() != foo2())
    abort ();
  exit (0);
}
