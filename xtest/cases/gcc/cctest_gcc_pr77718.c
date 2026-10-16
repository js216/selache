// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr77718.c --- gcc.c-torture/execute/pr77718.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xab */
/* @sim_err 17 */

#include <stdlib.h>
#include <string.h>

/* PR middle-end/77718 */

char a[64] __attribute__((aligned (8)));

__attribute__((noinline, noclone)) int
foo (void)
{
  return memcmp ("bbbbbb", a, 6);
}

__attribute__((noinline, noclone)) int
bar (void)
{
  return memcmp (a, "bbbbbb", 6);
}

int test_main (void)
{
  memset (a, 'a', sizeof (a));
  if (((foo () < 0) ^ ('a' > 'b'))
      || ((bar () < 0) ^ ('a' < 'b')))
    abort ();
  return 0;
  return 0;
}
