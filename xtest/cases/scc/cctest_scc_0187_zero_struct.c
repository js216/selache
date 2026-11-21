// SPDX-License-Identifier: ISC
// cctest_scc_0187_zero_struct.c --- tests/cc/execute/0187-zero_struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x82 */
/* @sim_err 11 */

struct json_node {
	int type;
	char *name;
};

int
test_main(void)
{
	struct json_node nodes[16] = { { 0 } };
	char sentinel[] = {
		0x98, 0x98, 0x98, 0x98,
		0x98, 0x98, 0x98, 0x98,
		0x98, 0x98, 0x98, 0x98,
		0x98, 0x98, 0x98, 0x98,
	};
	int i;

	for (i = 0; i < 16; i++) {
		if (nodes[i].name || nodes[i].type)
			return i+1;
	}

	return 0;
}
