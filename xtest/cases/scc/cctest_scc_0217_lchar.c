// SPDX-License-Identifier: ISC
// cctest_scc_0217_lchar.c --- tests/cc/execute/0217-lchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stddef.h>

int
test_main()
{
	wchar_t c;

	c = L'á';

	if (c != 225)
		return 1;
	return 0;
}
