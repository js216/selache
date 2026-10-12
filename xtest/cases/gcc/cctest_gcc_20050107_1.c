// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050107_1.c --- gcc.c-torture/execute/20050107-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 9 */

typedef enum { C = 1, D = 2 } B;
extern void abort (void);

struct S
{
  B __attribute__ ((mode (byte))) a;
  B __attribute__ ((mode (byte))) b;
};

void
foo (struct S *x)
{
  if (x->a != C || x->b != D)
    abort ();
}

int test_main (void)
{
  struct S s;
  s.a = C;
  s.b = D;
  foo (&s);
  return 0;
  return 0;
}
