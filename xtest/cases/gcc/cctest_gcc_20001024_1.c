// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001024_1.c --- gcc.c-torture/execute/20001024-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct a;

extern int baz (struct a *restrict x);

struct a {
  long v;
  long w;
};

struct b {
  struct a c;
  struct a d;
};

int bar (int x, const struct b *restrict y, struct b *restrict z)
{
  if (y->c.v || y->c.w != 250000 || y->d.v || y->d.w != 250000)
    abort();
}

void foo(void)
{
  struct b x;
  x.c.v = 0;
  x.c.w = 250000;
  x.d = x.c;
  bar(0, &x, ((void *)0));
}

int test_main (void)
{
  foo();
  exit(0);
}
