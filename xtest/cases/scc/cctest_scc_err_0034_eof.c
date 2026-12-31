// SPDX-License-Identifier: ISC
// cctest_scc_err_0034_eof.c --- tests/cc/error/0034-eof.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0034-eof.c:10: error: unexpected '<EOF>'
.
*/
int
test_main(void)
{
	int *p;
	p = 0; /* @error "expected an expression, got the end of the file" */
