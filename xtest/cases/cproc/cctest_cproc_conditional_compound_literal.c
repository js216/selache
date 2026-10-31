// SPDX-License-Identifier: ISC
// cctest_cproc_conditional_compound_literal.c --- test/test/conditional-compound-literal.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int test_main (void)
{
	int x = 0, *p = x ? 0 : &(int){x};
	return *p;
}
