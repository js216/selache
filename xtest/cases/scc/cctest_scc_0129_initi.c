// SPDX-License-Identifier: ISC
// cctest_scc_0129_initi.c --- tests/cc/execute/0129-initi.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

struct range {
	long quant;
} a[] = {1, 0};

long b;

int
test_main(void)
{
	struct range r = a[0];
	b = r.quant;

	return (b == 1) ? 0 : 1;
}
