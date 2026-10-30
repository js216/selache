// SPDX-License-Identifier: ISC
// cctest_scc_0248_enum.c --- tests/cc/execute/0248-enum.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum e {
	C1,
	C2,
};

int
test_main(void)
{
	enum e v = C2;

	return v == 0 ? 1 : 0;
}
