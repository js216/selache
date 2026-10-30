// SPDX-License-Identifier: ISC
// cctest_scc_0199_voidpcast.c --- tests/cc/execute/0199-voidpcast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
casecmp(char *l2)
{
	unsigned char *l=(void*)l2;
	return 0;
}

int
test_main(void)
{
	return 0;
}
