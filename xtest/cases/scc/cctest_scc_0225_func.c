// SPDX-License-Identifier: ISC
// cctest_scc_0225_func.c --- tests/cc/execute/0225-func.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x47 */
/* @sim_err 12 */

int
test_main(void)
{
	const char *p = __func__;
	int i;

	for (i = 0; i < sizeof(__func__); i++) {
		if (p[i] != "test_main"[i])
			return 1;
	}
	return 0;
}
