// SPDX-License-Identifier: ISC
// cctest_cproc_struct_passing_call.c --- test/test/struct-passing-call.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct s {
	int x;
} s;

void f(struct s);
void g(void) {
	f(s);
}
