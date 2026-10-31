// SPDX-License-Identifier: ISC
// cctest_cproc_enum_cast.c --- test/test/enum-cast.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum e { A };
int test_main (void)
{
	return (enum e)A;
}
