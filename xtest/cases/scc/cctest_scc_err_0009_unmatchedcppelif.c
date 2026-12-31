// SPDX-License-Identifier: ISC
// cctest_scc_err_0009_unmatchedcppelif.c --- tests/cc/error/0009-unmatchedcppelif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0009-unmatchedcppelif.c:7: error: #elif without #ifdef/ifndef
.
*/

#elif 1 /* @error "#elif without #if" */

