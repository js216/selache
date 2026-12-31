// SPDX-License-Identifier: ISC
// cctest_scc_err_0035_cpp.c --- tests/cc/error/0035-cpp.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0035-cpp.c:8: error: '##' cannot appear at either ends of a macro expansion
0035-cpp.c:9: error: '##' cannot appear at either ends of a macro expansion
.
*/

#define M(x) x## /* @error "## at an end.*\(C99 6\.10\.3\.3p1\)" */
#define N(x) ##x
