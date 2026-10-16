// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110914.c --- gcc.c-torture/execute/pr110914.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x68 */
/* @sim_err 18 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/110914 */

__attribute__ ((noipa)) int
foo (const char *s, unsigned long l)
{
  unsigned char r = 0;
  memcpy (&r, s, l != 0);
  return r;
}

int test_main (void)
{
  const char *p = "123456";
  int a = foo (p, strlen (p) - 5);
  int b = foo (p, strlen (p) - 6);
  if (a != '1')
    abort ();
  if (b != 0)
    abort ();
  return 0;
  return 0;
}
