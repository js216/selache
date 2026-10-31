// SPDX-License-Identifier: ISC
// cctest_cproc_deref_string.c --- test/test/deref-string.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int test_main (void)
{
	return *"a" != 'a';
}
