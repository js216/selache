// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930126_1.c --- gcc.c-torture/execute/930126-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct s {
  unsigned long long a:8, b:32;
};

struct s
f(struct s x)
{
  x.b = 0xcdef1234;
  return x;
}

int test_main (void)
{
  static struct s i;
  i.a = 12;
  i = f(i);
  if (i.a != 12 || i.b != 0xcdef1234)
    abort();
  exit(0);
  return 0;
}
