// SPDX-License-Identifier: ISC
// cctest_scc_err_0014_macro.c --- tests/cc/error/0014-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0014-macro.c:9: error: macro "X" received 1 arguments, but it takes 0
.
*/

#define X() 0

X(A) /* @error "macro.*\(C99 6\.10\.3p4\)" */

