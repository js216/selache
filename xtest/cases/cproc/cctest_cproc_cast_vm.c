// SPDX-License-Identifier: ISC
// cctest_cproc_cast_vm.c --- test/test/cast-vm.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main (void)
{
	int l = 0;
	(int (*)[++l])0;
	(int (*(*)(void))[++l])0;
	return l != 2;
}
