// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr43008.c --- gcc.c-torture/execute/pr43008.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x58 */
/* @sim_err 34 */

#include <stdlib.h>

int i;
struct X {
  int *p;
};
struct X * __attribute__((malloc))
my_alloc (void)
{
  struct X *p = malloc (sizeof (struct X));
  p->p = &i;
  return p;
}
extern void abort (void);
int test_main (void)
{
  struct X *p, *q;
  p = my_alloc ();
  q = my_alloc ();
  *(p->p) = 1;
  *(q->p) = 0;
  if (*(p->p) != 0)
    abort ();
  return 0;
  return 0;
}
