// SPDX-License-Identifier: ISC
// cctest_scc_err_0029_eof.c --- tests/cc/error/0029-eof.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0029-eof.c:8: error: unexpected '<EOF>'
.
*/

int
test_main( /* @error "expected a type, got the end of the file" */
