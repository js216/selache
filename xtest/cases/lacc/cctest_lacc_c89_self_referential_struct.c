// SPDX-License-Identifier: MIT
// cctest_lacc_c89_self_referential_struct.c --- test/c89/self-referential-struct.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

struct node {
	int value;
	const struct node *next;
};

int test_main(void) {
	struct node n;
	n.value = 42;
	n.next = &n;
	return n.next->value;
}
