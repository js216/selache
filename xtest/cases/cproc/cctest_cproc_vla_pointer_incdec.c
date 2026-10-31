// SPDX-License-Identifier: ISC
// cctest_cproc_vla_pointer_incdec.c --- test/test/vla-pointer-incdec.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int g(void) {
	return 4;
}
void f(void) {
	typedef int a[g()];
	a x[2];
	a *y = x;
	++y;
	--y;
}
