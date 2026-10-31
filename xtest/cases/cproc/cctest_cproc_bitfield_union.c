// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_union.c --- test/test/bitfield-union.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

union {
	int x : 5;
	int y : 10;
} u = {.y = 123};
