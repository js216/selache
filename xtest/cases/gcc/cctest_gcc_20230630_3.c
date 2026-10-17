// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20230630_3.c --- gcc.c-torture/execute/20230630-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 14 */

#include <stdint.h>

#include <stdlib.h>

struct S {
  int32_t i : 24;
  char c1 : 1;
  char c2 : 1;
  char c3 : 1;
  char c4 : 1;
  char c5 : 1;
  char c6 : 1;
  char c7 : 1;
  char c8 : 1;
};

int test_main (void)
{
  struct S s0 = { 1193046, 1, 1, 1, 1, 1, 1, 1, 1 };
  char *p = (char *) &s0;

  if (*p != 86)
    abort ();

  return 0;
  return 0;
}
