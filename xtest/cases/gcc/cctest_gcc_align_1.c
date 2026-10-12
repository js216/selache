// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_align_1.c --- gcc.c-torture/execute/align-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);

typedef int new_int __attribute__ ((aligned(16)));
struct S { int x; };
 
int test_main (void)
{
  if (sizeof(struct S) != sizeof(int))
    abort ();
  return 0;
  return 0;
}
