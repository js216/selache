// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980612_1.c --- gcc.c-torture/execute/980612-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct fd
{
	unsigned char a;
	unsigned char b;
} f = { 5 };

struct fd *g() { return &f; }
int h() { return -1; }

int test_main (void)
{
	struct fd *f = g();
	f->b = h();
	if (((f->a & 0x7f) & ~0x10) <= 2)
		abort ();
	exit (0);
  return 0;
}
