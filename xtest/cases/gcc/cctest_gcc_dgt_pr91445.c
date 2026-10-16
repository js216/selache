// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91445.c --- gcc.dg/torture/pr91445.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 11 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

struct S { _Bool x; };

void
foo (struct S *s)
{
  memset (s, 0x11, sizeof (struct S));
  s->x = 1;
}

int test_main (void)
{
  struct S s;
  foo (&s);
  char c;
  memcpy (&c, &s.x, 1);
  if (c != 1)
    abort ();
  return 0;
  return 0;
}
