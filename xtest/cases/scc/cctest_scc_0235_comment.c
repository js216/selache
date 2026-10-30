// SPDX-License-Identifier: ISC
// cctest_scc_0235_comment.c --- tests/cc/execute/0235-comment.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/***********************************************************
************************************************************/
#ifndef WHAT
# define WHAT 1
int x;
/*
 *  A comment
 */

int
test_main(void)
{
	return x;
}
#endif
