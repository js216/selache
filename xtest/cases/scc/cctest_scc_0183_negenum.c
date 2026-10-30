// SPDX-License-Identifier: ISC
// cctest_scc_0183_negenum.c --- tests/cc/execute/0183-negenum.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum JSONError {
	JSON_ERROR_MEM     = -2,
	JSON_ERROR_INVALID = -1
};

int
test_main(void)
{
	return 0;
}
