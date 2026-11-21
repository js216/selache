// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20071219_1.c --- gcc.c-torture/execute/20071219-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x67d */
/* @sim_err 133 */

#include <stddef.h>

/* PR c++/34459 */

extern void abort (void);
extern void *memset (void *s, int c, size_t n);

struct S
{
  char s[25];
};

struct S *p;

void __attribute__((noinline,noclone))
foo (struct S *x, int set)
{
  int i;
  for (i = 0; i < sizeof (x->s); ++i)
    if (x->s[i] != 0)
      abort ();
    else if (set)
      x->s[i] = set;
  p = x;
}

void __attribute__((noinline,noclone))
test1 (void)
{
  struct S a;
  memset (&a.s, '\0', sizeof (a.s));
  foo (&a, 0);
  struct S b = a;
  foo (&b, 1);
  b = a;
  b = b;
  foo (&b, 0);
}

void __attribute__((noinline,noclone))
test2 (void)
{
  struct S a;
  memset (&a.s, '\0', sizeof (a.s));
  foo (&a, 0);
  struct S b = a;
  foo (&b, 1);
  b = a;
  b = *p;
  foo (&b, 0);
}

void __attribute__((noinline,noclone))
test3 (void)
{
  struct S a;
  memset (&a.s, '\0', sizeof (a.s));
  foo (&a, 0);
  struct S b = a;
  foo (&b, 1);
  *p = a;
  *p = b;
  foo (&b, 0);
}

int test_main (void)
{
  test1 ();
  test2 ();
  test3 ();
  return 0;
  return 0;
}
