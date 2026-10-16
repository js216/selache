// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr71700.c --- gcc.c-torture/execute/pr71700.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 11 */

#include <stdlib.h>

struct S
{
  signed f0 : 16;
  unsigned f1 : 1;
};

int b;
static struct S c[] = {{-1, 0}, {-1, 0}};
struct S d;

int test_main (void)
{
  struct S e = c[0];
  d = e;
  if (d.f1 != 0)
    abort ();
  return 0;
  return 0;
}
