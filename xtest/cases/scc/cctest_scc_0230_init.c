// SPDX-License-Identifier: ISC
// cctest_scc_0230_init.c --- tests/cc/execute/0230-init.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct a {
	int a;
	union b {
		int a;
		char b;
	} u;
};

int
test_main(void)
{
    struct a a = {0};

    return a.u.a;
}
