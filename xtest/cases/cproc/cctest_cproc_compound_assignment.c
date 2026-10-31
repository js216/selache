// SPDX-License-Identifier: ISC
// cctest_cproc_compound_assignment.c --- test/test/compound-assignment.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void f(void) {
	int x[1] = {0}, *p = x;
	*p++ += 1;
}
