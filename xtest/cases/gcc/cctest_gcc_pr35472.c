// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr35472.c --- gcc.c-torture/execute/pr35472.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13e */
/* @sim_err 20 */

#include <stddef.h>

extern void abort (void);
extern void *memset (void *s, int c, size_t n);
struct S { int i[16]; };
struct S *p;
void __attribute__((noinline,noclone))
foo(struct S *a, struct S *b) { a->i[0] = -1; p = b; }
void test (void)
{
  struct S a, b;
  memset (&a.i[0], '\0', sizeof (a.i));
  memset (&b.i[0], '\0', sizeof (b.i));
  foo (&a, &b);
  *p = a;
  *p = b;
  if (b.i[0] != -1)
    abort ();
}
int test_main (void)
{
  test();
  return 0;
  return 0;
}
