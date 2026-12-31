// SPDX-License-Identifier: ISC
// cctest_scc_err_0005_fmacro.c --- tests/cc/error/0005-fmacro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0005-fmacro.c:7: error: macro arguments must be identifiers
.
*/

#define X( /* @error "unterminated parameter list in #define" */

