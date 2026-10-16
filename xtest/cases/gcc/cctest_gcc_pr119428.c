// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr119428.c --- gcc.c-torture/execute/pr119428.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 14 */

#include <stdlib.h>
#include <string.h>

/* PR target/119428 */

__attribute__((noipa)) void
foo (unsigned int x, unsigned char *y)
{
  y += x >> 3;
  *y &= (unsigned char) ~(1 << (x & 0x07));
}

int test_main (void)
{
  unsigned char buf[8];
  memset (buf, 0xff, 8);
  foo (8, buf);
  if (buf[1] != 0xfe)
    abort ();
  return 0;
}
