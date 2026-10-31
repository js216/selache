// SPDX-License-Identifier: MIT
// cctest_lacc_c99_bool_return.c --- test/c99/bool-return.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <assert.h>
#include <stdbool.h>

bool is_interesting(char c) {
	switch (c) {
	case 'a':
		return false;
	case 'b':
		return true;
	default:
		return 1;
	}
}

int test_main(void) {
	assert(!is_interesting('a'));
	assert(is_interesting('b'));
	return 0;
}
