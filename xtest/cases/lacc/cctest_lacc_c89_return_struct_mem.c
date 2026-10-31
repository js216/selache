// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_struct_mem.c --- test/c89/return-struct-mem.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x67 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* Too large to fit in two registers, pass address of result object in %rdi. */
struct mem {
	int x, y;
	char c;
	long l;
};

struct mem func(void)
{
	struct mem p = {1, 2, 'a', 3};
	return p;
}

int test_main(void) {
	struct mem p;

	p = func();
	return p.x + p.y + p.c + p.l;
}
