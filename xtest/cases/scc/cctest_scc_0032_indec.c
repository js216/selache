// SPDX-License-Identifier: ISC
// cctest_scc_0032_indec.c --- tests/cc/execute/0032-indec.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
zero()
{
	return 0;
}

int
one()
{
	return 1;
}

int
test_main(void)
{
	int x;
	int y;
	
	x = zero();
	y = ++x;
	if (x != 1)
		return 1;
	if (y != 1)
		return 2;
	
	x = one();	
	y = --x;
	if (x != 0)
		return 3;
	if (y != 0)
		return 4;
	
	x = zero();
	y = x++;
	if (x != 1)
		return 5;
	if (y != 0)
		return 6;
	
	x = one();
	y = x--;
	if (x != 0)
		return 7;
	if (y != 1)
		return 8;
	
	return 0;
}
