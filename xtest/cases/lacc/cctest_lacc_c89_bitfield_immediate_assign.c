// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_immediate_assign.c --- test/c89/bitfield-immediate-assign.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x34 */
/* @exp_ticks 0x75cd5 */
/* @sim_err 77203 */
/* @expect_out */

int printf(const char *, ...);

struct {
	unsigned f1 : 2;
} b;

int foo(void) {
	int a, d = -10;
	a = (d < (b.f1 = 2));
	return printf("foo: %u, %d\n", b.f1, a);
}

int h, i;
unsigned j;

struct {
	signed f0 : 20;
	unsigned f1 : 20;
} f;

int bar(void) {
	i = (f.f0 = (h = 0x20CF9BFEL));
	j = (f.f1 = (h = 0x20CF9BFEL));
	return printf("bar: (%d, %d), (%u, %u)\n", f.f0, i, f.f1, j);
}

int test_main(void) {
	return foo() + bar();
}
