// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20080222_1.c --- gcc.c-torture/execute/20080222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

extern void abort (void);

struct container
{
  unsigned char data[1];
};

unsigned char space[6] = {1, 2, 3, 4, 5, 6};

int
foo (struct container *p)
{
  return p->data[4];
}

int test_main (void)
{
  if (foo ((struct container *) space) != 5)
    abort ();
  return 0;
  return 0;
}
