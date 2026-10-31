// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_string.c --- test/test/initializer-string.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

char x[] = "hello";
void f(void) {
	char y[] = "hello";
}
