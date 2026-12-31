// SPDX-License-Identifier: ISC
// cctest_scc_err_0016_arrayinitsize.c --- tests/cc/error/0016-arrayinitsize.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:

.
*/

int x[2] = {1, 2, 3}; /* @error "an initializer for x\[2\].*\(C99 6\.7\.8p2, p6\)" */
