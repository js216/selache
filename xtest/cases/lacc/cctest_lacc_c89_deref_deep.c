// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref_deep.c --- test/c89/deref-deep.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

struct typetree {
	int type;
	struct typetree *next;
};

struct var {
	struct typetree *type;
};

int test_main(void) {
	struct typetree p = {1};
	struct typetree q = {3};
	struct var root;

	p.next = &q;
	root.type = &p;

	return root.type->next->type;
}
