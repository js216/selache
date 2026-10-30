// SPDX-License-Identifier: ISC
// cctest_scc_0269_extern.c --- tests/cc/execute/0269-extern.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

extern unsigned char tbl[];

unsigned char tbl[8] =  {
	1, 0, 2, 0,
};

unsigned char c = 3;

int
test_main(void)
{
	if (tbl[0] != 1 || tbl[2] != 2)
		return 1;
	if (tbl[4] != 0)
		return 2;
	return 0;
}
