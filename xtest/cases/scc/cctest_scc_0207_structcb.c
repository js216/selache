// SPDX-License-Identifier: ISC
// cctest_scc_0207_structcb.c --- tests/cc/execute/0207-structcb.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

typedef int (cookie_seek_function_t)(void);

typedef struct _IO_cookie_io_functions_t {
	cookie_seek_function_t *seek;
} cookie_io_functions_t;

cookie_seek_function_t seek;

int
test_main(void)
{
	return 0;
}
