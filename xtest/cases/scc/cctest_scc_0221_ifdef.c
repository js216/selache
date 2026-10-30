// SPDX-License-Identifier: ISC
// cctest_scc_0221_ifdef.c --- tests/cc/execute/0221-ifdef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#ifndef _H
#define _H

#define _PROTO(x, y) x()

_PROTO(int putc, (int, FILE *));

#endif

int
test_main(void)
{
	return 0;
}
