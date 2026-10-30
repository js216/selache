// SPDX-License-Identifier: ISC
// cctest_scc_0074_undef.c --- tests/cc/execute/0074-undef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define X 1
#undef X

#ifdef X
FAIL
#endif

int
test_main(void)
{
	return 0;
}
