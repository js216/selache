// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr96760.c --- gcc.dg/torture/pr96760.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

char a = 0, f = 0, c = 5;
unsigned long d = 0;
int g = 0;
int *e = &g;

int test_main (void) {
  char  b = 0;
  for (;;) {
    for (a = 0; a < 2; a++) { // no UB I believe
      if (c) {
        if (d != 0)
          abort ();
        return 0;
      }
    }
    f = (d++, *e);
  }

  return 1;
  return 0;
}
