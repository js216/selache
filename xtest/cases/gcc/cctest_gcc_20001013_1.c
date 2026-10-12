// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001013_1.c --- gcc.c-torture/execute/20001013-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct x {
	int a, b;
} z = { -4028, 4096 };

int foo(struct x *p, int y)
{
  if ((y & 0xff) != y || -p->b >= p->a)
    return 1;
  return 0;
}

int test_main (void)
{
  if (foo (&z, 10))
    abort ();
  exit (0);
}
