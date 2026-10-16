// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42248.c --- gcc.c-torture/execute/pr42248.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

typedef struct {
  _Complex double a;
  _Complex double b;
} Scf10;

Scf10 g1s;

void
check (Scf10 x, _Complex double y)
{
  if (x.a != y) abort ();
}

void
init (Scf10 *p, _Complex double y)
{
  p->a = y;
}

int test_main (void)
{
  init (&g1s, (_Complex double)1);
  check (g1s, (_Complex double)1);

  return 0;
  return 0;
}
