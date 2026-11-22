// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr77766.c --- gcc.c-torture/execute/pr77766.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x299 */
/* @sim_err 107 */

char a;
short b, d = 5, h;
char c[1];
int e, f = 4, g, j;
int test_main (void) {
  int i;
  for (; f; f = a) {
    g = 0;
    for (; g <= 32; ++g) {
      i = 0;
      for (; i < 3; i++)
        while (1 > d)
          if (c[b])
            break;
    L:
      if (j)
        break;
    }
  }
  e = 0;
  for (; e; e = 0) {
    d++;
    for (; h;)
      goto L;
  }
  return 0;
  return 0;
}

