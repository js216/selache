// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010409_1.c --- gcc.c-torture/execute/20010409-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 15 */

#include <stddef.h>

#include <stdlib.h>

void abort (void);
void exit (int);

extern size_t strlen (const char *s);

typedef struct A {
  int a, b;
} A;

typedef struct B {
  struct A **a;
  int b;
} B;

A *a;
int b = 1, c;
B d[1];

void foo (A *x, const char *y, int z)
{
  c = y[4] + z * 25;
}

A *bar (const char *v, int w, int x, const char *y, int z)
{
  if (w)
    abort ();
  exit (0);
}

void test (const char *x, int *y)
{
  foo (d->a[d->b], "test", 200);
  d->a[d->b] = bar (x, b ? 0 : 65536, strlen (x), "test", 201);
  d->a[d->b]->a++;
  if (y)
    d->a[d->b]->b = *y;
}

int test_main (void)
{
  d->b = 0;
  d->a = &a;
  test ("", 0);
}
