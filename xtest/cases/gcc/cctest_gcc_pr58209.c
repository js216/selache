// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58209.c --- gcc.c-torture/execute/pr58209.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x108a */
/* @sim_err 678 */

#include <stdint.h>

/* PR tree-optimization/58209 */

extern void abort (void);
typedef intptr_t T;
T buf[1024];

T *
foo (T n)
{
  if (n == 0)
    return (T *) buf;
  T s = (T) foo (n - 1);
  return (T *) (s + sizeof (T));
}

T *
bar (T n)
{
  if (n == 0)
    return buf;
  return foo (n - 1) + 1;
}

int test_main (void)
{
  int i;
  for (i = 0; i < 27; i++)
    if (foo (i) != buf + i || bar (i) != buf + i)
      abort ();
  return 0;
  return 0;
}
