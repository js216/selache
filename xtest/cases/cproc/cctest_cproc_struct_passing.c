// SPDX-License-Identifier: ISC
// cctest_cproc_struct_passing.c --- test/test/struct-passing.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct s {
	int x;
	struct {
		char y[3];
		short z;
	} s[2];
	double w;
};

void f(struct s s) {
}
