// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr98773.c --- gcc.dg/torture/pr98773.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x128 */
/* @sim_err 12 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

char a[128];

void __attribute__((noipa))
foo ()
{
  for (unsigned i = 27; i >= 5; --i)
    a[i] = a[i-5];
}

int test_main (void)
{
  memcpy (a, "Hello World", sizeof ("Hello World"));
  foo ();
  if (memcmp (a + 5, "Hello World", sizeof ("Hello World")) != 0)
    abort ();
  return 0;
  return 0;
}
