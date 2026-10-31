// SPDX-License-Identifier: ISC
// cctest_cproc_for_loop.c --- test/test/for-loop.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void g(int);
void f(void) {
	int i;
	for (i = 0; i < 10; ++i)
		g(i);
}
