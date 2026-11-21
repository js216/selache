// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20081218_1.c --- gcc.c-torture/execute/20081218-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1589 */
/* @sim_err 442 */

#include <limits.h>

#include <stdlib.h>
#include <string.h>

struct A { int i, j; char pad[512]; } a;

int __attribute__((noinline))
foo (void)
{
  memset (&a, 0x26, sizeof a);
  return a.i;
}

void __attribute__((noinline))
bar (void)
{
  memset (&a, 0x36, sizeof a);
  a.i = 0x36363636;
  a.j = 0x36373636;
}

int test_main (void)
{
  int i;
  if (sizeof (int) != 4 || CHAR_BIT != 8)
    return 0;

  if (foo () != 0x26262626)
    abort ();
  for (i = 0; i < sizeof a; i++)
    if (((char *)&a)[i] != 0x26)
      abort ();

  bar ();
  if (a.j != 0x36373636)
    abort ();
  a.j = 0x36363636;
  for (i = 0; i < sizeof a; i++)
    if (((char *)&a)[i] != 0x36)
      abort ();
  return 0;
  return 0;
}
