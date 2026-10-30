// SPDX-License-Identifier: ISC
// cctest_scc_0052_switch.c --- tests/cc/execute/0052-switch.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int x = 0;

int
test_main(void)
{
	switch(x)
		return 1;
	switch(x) {
		default:
			return 1;
		case 0:
			;
	}
	switch(x) {
		case 1:
			return 1;
		case 2:
			return 2;
	}
	switch(x)
		case 0:
			;
	switch(x)
		case 0:
			switch(x) {
				case 0:
					goto next;
				default:
					return 1;
			}
	return 1;
	next:
	switch(x)
		case 1:
			return 1;
	switch(x) {
		{
			x = 1 + 1;
			foo:
			case 1:
				return 1;
		}
	}
	switch(x) {
		case 0:
			return x;
		case 1:
			return 1;
		default:
			return 1;
	}
}
