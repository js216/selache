// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_string_array.c --- test/test/initializer-string-array.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void f(void) {
	char x[][4] = {"abc", "xyz"};
}
