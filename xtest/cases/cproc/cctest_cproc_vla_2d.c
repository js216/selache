// SPDX-License-Identifier: ISC
// cctest_cproc_vla_2d.c --- test/test/vla-2d.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int g(void) {
	return 4;
}
int h(void) {
	return 3;
}
void f(void) {
	int x[g()][h()];
	int *y = &x[3][2];
	int z = y - x[0];
}
