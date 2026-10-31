// SPDX-License-Identifier: ISC
// cctest_cproc_lvalue_conversion.c --- test/test/lvalue-conversion.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void g(int);
void f(void) {
	static const unsigned char c = 0;
	g(c);
	g(~c);
}
