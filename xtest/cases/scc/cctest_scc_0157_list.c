// SPDX-License-Identifier: ISC
// cctest_scc_0157_list.c --- tests/cc/execute/0157-list.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

typedef struct List List;
struct List {
	int len;
	struct List *head;
	List *back;
};

List list;

int
test_main(void)
{
	return list.len;
}
