// SPDX-License-Identifier: ISC
// cctest_scc_0149_define.c --- tests/cc/execute/0149-define.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define M(x) x
#define A(a,b) a(b)

int
test_main(void)
{
	char *a = A(M,"hi");

	return (a[1] == 'i') ? 0 : 1;
}
