// SPDX-License-Identifier: ISC
// cctest_cproc_subtract_pointer.c --- test/test/subtract-pointer.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void f(int *x, int *y) {
	x - y;
}
