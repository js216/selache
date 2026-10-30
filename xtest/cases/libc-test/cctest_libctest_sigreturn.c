// SPDX-License-Identifier: MIT
// cctest_libctest_sigreturn.c --- src/regression/sigreturn.c
// Copyright (c) 2005-2013 libc-test AUTHORS (cases/libc-test/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (libc-test 7b95dfa)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 8 */
/* @expect_out */

// commit: dc3776d445957cd3ea4a682db518701b93d34292 2011-02-13
// sigreturn crash
#include <signal.h>

static volatile sig_atomic_t x;

void handler(int s)
{
	x = 1;
}

int test_main(void)
{
	signal(SIGINT, handler);
	if (raise(SIGINT))
		return 2;
	if (x != 1)
		return 1;
	return 0;
}
