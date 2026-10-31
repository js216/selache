// SPDX-License-Identifier: ISC
// cctest_cproc_add_int_pointer.c --- test/test/add-int-pointer.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int x[2];
void f(void) {
	1 + x;
}
