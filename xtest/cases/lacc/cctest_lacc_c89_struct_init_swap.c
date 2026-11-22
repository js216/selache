// SPDX-License-Identifier: MIT
// cctest_lacc_c89_struct_init_swap.c --- test/c89/struct-init-swap.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x4857 */
/* @sim_err 2964 */
/* @expect_out */

/* From Listing 3 in "Test-Case Reduction for C Compiler Bugs" paper, available
 * at http://www.cs.utah.edu/~regehr/papers/pldi12-preprint.pdf.
 */

int printf (const char *, ...);
struct {
	int f0;
	int f1;
	int f2;
} a, b = { 0, 0, 1 };

void fn1 () {
	a = b;
	a = a;
}

int test_main(void) {
	fn1 ();
	printf ("%d\n", a.f2);
	return 0;
}
