// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_refill_expand.c --- test/c89/macro-refill-expand.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x38a18 */
/* @sim_err 18557 */
/* @expect_out */

#define FOO PRINT
#define PRINT(m) printf("%s\n", m)
#define BAR printf("hello: "); PRINT

int printf(const char *, ...);

int test_main(void)
{
	FOO(


	"hi"

"ho"

);

	FOO("Hello");
#if 1
	BAR
	(
		"to you");
#endif
	return 0;
}
