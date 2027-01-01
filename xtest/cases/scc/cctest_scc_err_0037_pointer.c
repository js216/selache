// SPDX-License-Identifier: ISC
// cctest_scc_err_0037_pointer.c --- tests/cc/error/0037-pointer.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0037-pointer.c:11: error: incorrect type in return
.
*/

char *
f()
{
	return 1, 0; /* @error "an integer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
}
