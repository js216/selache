// SPDX-License-Identifier: MIT
// cctest_lacc_c89_goto.c --- test/c89/goto.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2a */
/* @exp_ticks 0xf */
/* @sim_err 8 */

void abort(void);

int foo(int n) {
	int i;

	for (i = 0; i < 5; ++i) {
		if (i == n)
			goto error;
	}

	if (i == 1)
quit:
error:
		abort();

	while (i == 0)
		regret: abort();

	return 0;
}

int test_main(void) {
	int i = 0;

start:
	while (i < 100) {
		if (i == 42) goto end;
		i++;
		goto start;
		i++;
	}

end:
	return i + foo(i);
}
