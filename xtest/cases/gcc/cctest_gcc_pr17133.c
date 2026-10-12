// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr17133.c --- gcc.c-torture/execute/pr17133.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 14 */

extern void abort (void);

int foo = 0;
void *bar = 0;
unsigned int baz = 100;

void *pure_alloc ()
{
  void *res;
  
  while (1)
    {
      res = (void *) ((((unsigned int) (foo + bar))) & ~1);
      foo += 2;
      if (foo < baz)
        return res;
      foo = 0;
    }
}

int test_main (void)
{
  pure_alloc ();
  if (!foo)
    abort ();
  return 0;
  return 0;
}
