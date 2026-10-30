// SPDX-License-Identifier: ISC
// cctest_scc_0025_string.c --- tests/cc/execute/0025-string.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

#include <string.h>

int
test_main(void)
{
	char *p;
	
	p = "hello";
	return strlen(p) - 5;
}
