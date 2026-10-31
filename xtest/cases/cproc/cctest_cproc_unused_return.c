// SPDX-License-Identifier: ISC
// cctest_cproc_unused_return.c --- test/test/unused-return.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int g(void);
void f(void) {
	g();
}
