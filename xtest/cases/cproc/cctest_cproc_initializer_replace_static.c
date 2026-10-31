// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_replace_static.c --- test/test/initializer-replace-static.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {
	char s[6];
} x = {
	.s = "hello",
	.s[1] = 'a',
};
