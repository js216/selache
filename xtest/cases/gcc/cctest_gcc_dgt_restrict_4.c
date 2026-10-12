// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_restrict_4.c --- gcc.dg/torture/restrict-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 9 */

/* { dg-do run } */

extern void abort (void);

static inline void
foo (int * p)
{
  int * __restrict pr = p;
  *pr = 1;
}

int __attribute__((noinline,noclone))
bar (int * __restrict qr)
{
  *qr = 0;
  foo (qr);
  return *qr;
}

int test_main (void)
{
  int i;
  if (bar (&i) != 1)
    abort ();
  return 0;
  return 0;
}
