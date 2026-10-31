// SPDX-License-Identifier: ISC
// cctest_cproc_conditional_constant.c --- test/test/conditional-constant.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main (void)
{
	if ((0 ? 0 : 123) != 123)
		return 1;
	if ((1 ? 456 : 0) != 456)
		return 1;
  return 0;
}
