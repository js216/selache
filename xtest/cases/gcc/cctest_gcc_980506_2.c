// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980506_2.c --- gcc.c-torture/execute/980506-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

static void *self(void *p){ return p; }

int
f()
{
  struct { int i; } s, *sp;
  int *ip = &s.i;

  s.i = 1;
  sp = self(&s);
  
  *ip = 0;
  return sp->i+1;
}

int test_main (void)
{
  if (f () != 1)
    abort ();
  else
    exit (0);
  return 0;
}
