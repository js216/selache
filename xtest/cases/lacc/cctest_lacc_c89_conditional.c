// SPDX-License-Identifier: MIT
// cctest_lacc_c89_conditional.c --- test/c89/conditional.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0x1d718 */
/* @sim_err 19296 */
/* @expect_out */

int printf(const char *, ...);

const void *c_vp;
void *vp;
const int *c_ip;
volatile int *v_ip;
int *ip;
const char *c_cp;

static int a = 1;

static int foo(void) {
	const void *t1 = (a) ? c_vp : c_ip;
	volatile int *t2 = (a) ? v_ip : 0;
	const volatile int *t3 = (a) ? c_ip : v_ip;
	const void *t4 = (a) ? vp : c_cp;
	const int *t5 = (a) ? ip : c_ip;
	void *t6 = (a) ? vp : ip;

	return printf("%lu, %lu, %lu\n", (long unsigned int)(sizeof(*t2)), (long unsigned int)(sizeof(*t3)), (long unsigned int)(sizeof(*t5)));
}

int test_main(void) {
	int t1 = ((1 ? -1 : 1u) < 0),
	    t2 = ((0 ? 0u : -1) < 0);

	return foo() + printf("%d, %d\n", t1, t2);
}
