// SPDX-License-Identifier: ISC
// cctest_scc_err_0013_macro.c --- tests/cc/error/0013-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0013-macro.c:9: error: macro "X" received 0 arguments, but it takes 1
.
*/

#define X(A, ...) 0

X() /* @error "macro.*\(C99 6\.10\.3p4\)" */

