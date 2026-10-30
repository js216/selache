// SPDX-License-Identifier: ISC
// cctest_scc_0247_float.c --- tests/cc/execute/0247-float.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

double vec[] = {
	-0.7,
	+0.7,
};

int
test_main(void)
{
	return vec[0] == 0.0 || vec[1] == 0.0;
}
