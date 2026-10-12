// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000801_3.c --- gcc.c-torture/execute/20000801-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

#include <stdlib.h>

/* Origin: PR c/92 from Simon Marlow <t-simonm@microsoft.com>, adapted
   to a testcase by Joseph Myers <jsm28@cam.ac.uk>.
*/

void abort (void);
void exit (int);

typedef struct { } empty;

typedef struct {
  int i;
  empty e;
  int i2;
} st;

st s = { .i = 0, .i2 = 1 };

extern void abort (void);

int test_main (void)
{
  if (s.i2 == 1)
    exit (0);
  else
    abort ();
}
