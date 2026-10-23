// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000722_1.c --- gcc.c-torture/execute/20000722-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct s { char *p; int t; };

extern void bar (void);
extern void foo (struct s *);

int test_main (void)
{
  bar ();
  bar ();
  exit (0);
}

void 
bar (void)
{
  foo (& (struct s) { "hi", 1 });
}

void foo (struct s *p)
{
  if (p->t != 1)
    abort();
  p->t = 2;
}
