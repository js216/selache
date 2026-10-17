// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000113_1.c --- gcc.c-torture/execute/20000113-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct x { 
  unsigned x1:1;
  unsigned x2:2;
  unsigned x3:3;
};

void
foobar (int x, int y, int z)
{
  struct x a = {x, y, z};
  struct x b = {x, y, z};
  struct x *c = &b;

  c->x3 += (a.x2 - a.x1) * c->x2;
  if (a.x1 != 1 || c->x3 != 5)
    abort ();
  exit (0);
}

int test_main (void)
{
  foobar (1, 2, 3);
}

