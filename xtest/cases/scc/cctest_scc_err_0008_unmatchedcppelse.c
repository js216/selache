// SPDX-License-Identifier: ISC
// cctest_scc_err_0008_unmatchedcppelse.c --- tests/cc/error/0008-unmatchedcppelse.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0008-unmatchedcppelse.c:7: error: #else without #ifdef/ifndef
.
*/

#else /* @error "#else without #if" */


