// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref_address_offset.c --- test/c89/deref-address-offset.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

struct {
	int x, y;
} wat = {1, 2};

int test_main(void) {
	int p = *(&wat.y);
	return p;
}
