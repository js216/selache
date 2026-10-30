// SPDX-License-Identifier: ISC
// cctest_scc_0215_ret_struct.c --- tests/cc/execute/0215-ret_struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct f {
	char fill[40];
	int a;
};

struct f
f1(struct f a)
{
	a.a += 2;
	return a;
}

struct f
f2(struct f a)
{
	struct f b;

	b.a = a.a + 2;
	return b;
}

int
test_main(void)
{
	struct f a, b;

	a.a = 1;
	b = f1(a);
	if (b.a != a.a + 2)
		return 1;
	b = f2(a);
	if (b.a != a.a + 2)
		return 2;

	return 0;
}
