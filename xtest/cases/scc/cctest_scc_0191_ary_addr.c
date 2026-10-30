// SPDX-License-Identifier: ISC
// cctest_scc_0191_ary_addr.c --- tests/cc/execute/0191-ary_addr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static const char *bla[] = { "a", "b" };

void
fn(const void *v)
{
}

int
test_main(void)
{
	fn(&bla);

	return 0;
}
