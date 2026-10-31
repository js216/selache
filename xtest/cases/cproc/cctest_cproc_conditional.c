// SPDX-License-Identifier: ISC
// cctest_cproc_conditional.c --- test/test/conditional.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

int i;
float f;
void *p;
int test_main (void)
{
	if (i ? 1 : 0)
		return 1;
	if (f ? 1 : 0)
		return 1;
	if (p ? 1 : 0)
		return 1;
  return 0;
}
