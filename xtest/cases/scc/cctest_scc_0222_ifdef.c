// SPDX-License-Identifier: ISC
// cctest_scc_0222_ifdef.c --- tests/cc/execute/0222-ifdef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#if 0
    #if FOO(1)
        ignored
    #endif
#endif

int
test_main(void)
{
	return 0;
}
