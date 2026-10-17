// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr10352_1.c --- gcc.c-torture/execute/pr10352-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 11 */

#include <stdlib.h>

/* this is another case where phiopt
   would create -signed1bit which is undefined. */
struct {
  int a:1;
} b;
int *c = (int *)&b, d;
int test_main (void) {
  d = c && (b.a = (d < 0) ^ 3);
  if (d != 1)
    abort();
  return 0;
  return 0;
}
