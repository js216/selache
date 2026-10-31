// SPDX-License-Identifier: ISC
// cctest_cproc_cast_bool_char.c --- test/test/cast-bool-char.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdbool.h>

int test_main (void)
{
	return (bool)(unsigned char)256;
}
