// SPDX-License-Identifier: ISC
// cctest_cproc_struct_return_1.c --- test/test/struct-return-1.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct s {int x;} f(void) {
	return (struct s){2};
}
