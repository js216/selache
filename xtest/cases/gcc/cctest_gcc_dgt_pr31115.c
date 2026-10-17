// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr31115.c --- gcc.dg/torture/pr31115.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

/* { dg-do run } */

extern void exit(int);
extern void abort();
void foo (int e1)
{
  if (e1 < 0)
    {
      e1 = -e1;
      if (e1 >>= 4)
        {
          if (e1 >= 1 << 5)
            exit(0);
        }
    }
}

int test_main (void)
{
  foo(-(1<<9));
  abort();
  return 0;
}
