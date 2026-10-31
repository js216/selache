// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr33136_3.c --- gcc.dg/pr33136-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

/* PR tree-optimization/33136 */
/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort (void);

struct S
{
  void *a;
  int b[3];
  double *c;
};
static double d, e;

static struct S s;

static int *
__attribute__((noinline, const))
foo (void)
{
  return (int *) &s.b;
}

double *
__attribute__((noinline))
bar (double **f)
{
  s.c = &d;
  *f = &e;
  /* As nothing ever takes the address of any double * field in struct S,
     the write to *f can't alias with the s.c field.  */
  return s.c;
}

int
__attribute__((noinline))
baz (int *x)
{
  s.b[0] = 1;
  *x = 4;
  /* Function foo takes address of an int array field in struct S,
     so *x can alias with the s.b field (and it does in this testcase).  */
  return s.b[0];
}

int
__attribute__((noinline))
t (void)
{
  double *f = (double *) 0;
  return 10 * (bar (&f) != &d) + baz (foo ());
}

int test_main (void)
{
  if (t () != 4)
    abort ();
  return 0;
}
