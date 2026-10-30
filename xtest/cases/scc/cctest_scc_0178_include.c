// SPDX-License-Identifier: ISC
// cctest_scc_0178_include.c --- tests/cc/execute/0178-include.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define FILE "0178-include.h"
#include FILE

int
test_main(void)
{
	return RET;
}
