// SPDX-License-Identifier: ISC
// cctest_scc_err_0041_iconst.c --- tests/cc/error/0041-iconst.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0041-iconst.c:16: error: 'POS2' undeclared
0041-iconst.c:16: error: array index in initializer not of integer type
.
*/

enum {
	POS0,
	POS1,
};

int a[] = {
	[POS0] = 1,
	[POS1] = 2,
	[POS2] = 3, /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
};
