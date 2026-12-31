// SPDX-License-Identifier: ISC
// cctest_scc_err_0001_sanity.c --- tests/cc/error/0001-sanity.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0001-sanity.c:9: error: 'FOO' undeclared
.
*/

int test_main(void)
{
	return FOO; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
}

