// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bf_layout_1.c --- gcc.c-torture/execute/bf-layout-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct { long f8:8; long f24:24; } a;
struct { long f32:32; } b;

int test_main (void)
{
  if (sizeof (a) != sizeof (b))
    abort ();
  exit (0);
  return 0;
}
