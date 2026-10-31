// SPDX-License-Identifier: ISC
// cctest_cproc_wchar_sign.c --- test/test/wchar-sign+x86_64-sysv.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int x = -L'\001' > 0;
int test_main (void)
{
	return -L'\001' > 0;
}
