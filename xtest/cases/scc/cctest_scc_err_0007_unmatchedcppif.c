// SPDX-License-Identifier: ISC
// cctest_scc_err_0007_unmatchedcppif.c --- tests/cc/error/0007-unmatchedcppif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0007-unmatchedcppif.c:9: error: #endif expected
.
*/

#ifdef FOO /* @error "an #if with no.*\(C99 6\.10p1\)" */


