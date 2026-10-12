// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr111613.c --- gcc.c-torture/execute/pr111613.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 14 */

#include <stdio.h>
#include <stdlib.h>

struct bitfield {
	unsigned int field1 : 1;
	unsigned int field2 : 1;
	unsigned int field3 : 1;
};

__attribute__((noinline)) static void
set_field1_and_field2(struct bitfield *b) {
	b->field1 = 1;
	b->field2 = 1;
}

__attribute__((noinline)) static struct bitfield *
new_bitfield(void) {
	struct bitfield *b = (struct bitfield *)malloc(sizeof(*b));
	b->field3 = 1;
	set_field1_and_field2(b);
	return b;
}

int test_main (void) {
	struct bitfield *b = new_bitfield();
	if (b->field3 != 1)
		__builtin_abort ();
	return 0;
  return 0;
}
