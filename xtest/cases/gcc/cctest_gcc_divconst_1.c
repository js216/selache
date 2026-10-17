// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_divconst_1.c --- gcc.c-torture/execute/divconst-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef struct
{
  unsigned a, b, c, d;
} t1;

void
f (t1 *ps)
{
    ps->a = 10000;
    ps->b = ps->a / 3;
    ps->c = 10000;
    ps->d = ps->c / 3;
}

int test_main (void)
{
  t1 s;
  f (&s);
  if (s.a != 10000 || s.b != 3333 || s.c != 10000 || s.d != 3333)
    abort ();
  exit (0);
  return 0;
}
