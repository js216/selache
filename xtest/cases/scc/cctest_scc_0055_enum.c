// SPDX-License-Identifier: ISC
// cctest_scc_0055_enum.c --- tests/cc/execute/0055-enum.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum E {
	x,
	y,
	z,
};

int
test_main(void)
{
	enum E e;

	if(x != 0)
		return 1;
	if(y != 1)
		return 2;
	if(z != 2)
		return 3;
	
	e = x;
	return e;
}

