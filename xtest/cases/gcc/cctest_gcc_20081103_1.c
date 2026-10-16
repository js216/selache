// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20081103_1.c --- gcc.c-torture/execute/20081103-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4d */
/* @sim_err 14 */

#include <stdlib.h>
#include <string.h>

struct S { char c; char arr[4]; float f; };

char A[4] = { '1', '2', '3', '4' };

void foo (struct S s)
{
  if (memcmp (s.arr, A, 4))
    abort ();
}

int test_main (void)
{
  struct S s;
  memcpy (s.arr, A, 4);
  foo (s);
  return 0;
  return 0;
}
