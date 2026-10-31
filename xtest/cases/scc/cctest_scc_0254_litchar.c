// SPDX-License-Identifier: ISC
// cctest_scc_0254_litchar.c --- tests/cc/execute/0254-litchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int c = '\xff';

int
test_main(void)
{
	char c = -1;

	if ('\xff' > 0)
		return !(c > 0);
	else
		return !(c < 0);
}
