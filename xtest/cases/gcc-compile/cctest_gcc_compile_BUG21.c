// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_BUG21.c --- gcc.c-torture/compile/BUG21.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef struct {
	int knock_on_wood;		/* leave it out and it works. */
	int f1;
} FOO;

typedef struct {
	FOO *b1;
} BAR;

void
Nase (void)
{
	int i, j;
	FOO *foop;
	BAR *barp;

	for (i = 0; i < 2; i++) {
		foop = &barp->b1[i];
		for (j = 0; j < foop->f1; j++) {
			/* dummy() */;		/* put it in and it works. */
		}
	}
}
