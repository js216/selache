// SPDX-License-Identifier: ISC
// cctest_scc_err_0002_missinginclude.c --- tests/cc/error/0002-missinginclude.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0002-missinginclude.c:7: error: included file 'MISSING.h' not found
.
*/

#include "MISSING.h" /* @error "cannot find include file.*\(C99 6\.10\.2p2\)" */
