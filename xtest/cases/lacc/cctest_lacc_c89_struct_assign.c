// SPDX-License-Identifier: MIT
// cctest_lacc_c89_struct_assign.c --- test/c89/struct-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

struct {
	short s;
} p1 = {1}, p2 = {2};

struct {
	char a;
	short b, c;
} q1 = {3}, q2 = {4};

int test_main(void) {
	p1 = p2;
	q1 = q2;
	return p1.s + q1.a + q1.b + q1.c;
}
