// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020418_1.c --- gcc.c-torture/execute/20020418-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* ifcvt accidentally deletes a referenced label while generating
   conditional traps on machines having such patterns */

void exit (int);

struct foo { int a; };

void gcc_crash(struct foo *p)
{
	if (__builtin_expect(p->a < 52, 0))
		__builtin_trap();
 top:
	p->a++;
	if (p->a >= 62)
		goto top;
}

int test_main (void)
{
	struct foo x;

	x.a = 53;
	gcc_crash(&x);

	exit (0);
}
