// SPDX-License-Identifier: ISC
// cctest_scc_0172_hexa.c --- tests/cc/execute/0172-hexa.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	if (0xa != 0xA ||
	    0xb != 0xB ||
	    0xc != 0xC ||
	    0xd != 0xD ||
	    0xe != 0xE ||
	    0xf != 0xF) {
		return 1;
	}
	return 0;
}
