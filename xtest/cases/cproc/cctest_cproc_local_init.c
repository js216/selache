// SPDX-License-Identifier: ISC
// cctest_cproc_local_init.c --- test/test/local-init.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void f(void) {
	struct {
		char c[8];
		long long i[3];
	} s = {'a'};
}
