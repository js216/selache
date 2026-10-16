// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20190604_1.c --- gcc.dg/torture/20190604-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x57 */
/* @sim_err 48 */

#include <stdlib.h>

/* { dg-do run } */

struct S { int *mem; };

struct S * __attribute__((noinline,noipa))
foo ()
{
  struct S *s = malloc (sizeof (struct S));
  s->mem = malloc (sizeof (int));
  s->mem[0] = 1;
  return s;
}

int test_main (void)
{
  struct S *s = foo();
  if (s->mem[0] != 1)
    abort ();
  return 0;
  return 0;
}
