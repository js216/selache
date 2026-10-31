// SPDX-License-Identifier: ISC
// cctest_cproc_struct_return_2.c --- test/test/struct-return-2.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {int x, y;} g(void);
int f(void) {
	return g().y;
}
