// SPDX-License-Identifier: ISC
// cctest_scc_0182_voidcast.c --- tests/cc/execute/0182-voidcast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int i;
char c;
float f;
int *ptr;
enum {
	INT
} e;

int
test_main(void)
{

	(void) i;
	(void) c;
	(void) f;
	(void) ptr;
	(void) e;

	return 0;
}
