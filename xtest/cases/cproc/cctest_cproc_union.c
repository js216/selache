// SPDX-License-Identifier: ISC
// cctest_cproc_union.c --- test/test/union.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

union {
	int x;
	double y;
} a = {.x = 5}, b = {.y = 7.5};
