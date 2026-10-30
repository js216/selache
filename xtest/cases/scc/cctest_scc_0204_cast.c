// SPDX-License-Identifier: ISC
// cctest_scc_0204_cast.c --- tests/cc/execute/0204-cast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

int
test_main(void)
{
	static char *p = "\xe2\x80\x9c";
	unsigned n = 0;

	for (; *p; p++) {
		n <<= 1;
		if ((unsigned char)*p >= ' ' && (unsigned char)*p != 0x7f)
			n |= 1;
	}

	if (n != 7)
		return 1;

	return 0;
}
