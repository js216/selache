// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr52530.c --- gcc.dg/torture/pr52530.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

#if __SIZEOF_INT__ > 2
struct foo
{
 int *f;
 int i;
};

int baz;
#else
struct foo
{
 long *f;
 long i;
};

long baz;
#endif

void __attribute__ ((noinline))
bar (struct foo x)
{
 *(x.f) = x.i;
}

int test_main (void)
{
  struct foo x = { &baz, 0xdeadbeef };

  bar (x);

  if (baz != 0xdeadbeef)
    abort ();

  return 0;
  return 0;
}
