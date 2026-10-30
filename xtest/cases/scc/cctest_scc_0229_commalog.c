// SPDX-License-Identifier: ISC
// cctest_scc_0229_commalog.c --- tests/cc/execute/0229-commalog.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int a, b, c;

#include <stdio.h>

int
test_main(void)
{
	int d;

	d = a = 1, b = 2, c = 3;
	if (d != 1)
		return 1;
	d = c, a || b;
	if (d != 3)
		return 2;
	d = (c, a || b);
	if (d != 1)
		return 3;
	d = a && (a = b + 2, a = 0);
	if (d != 0)
		return 4;

	return 0;
}
