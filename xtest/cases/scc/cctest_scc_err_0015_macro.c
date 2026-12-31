// SPDX-License-Identifier: ISC
// cctest_scc_err_0015_macro.c --- tests/cc/error/0015-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0015-macro.c:7: error: duplicated macro parameter 'A'
.
*/

#define X(A, A) 0 /* @error "macro X names parameter.*\(C99 6\.10\.3p6\)" */

