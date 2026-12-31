// SPDX-License-Identifier: ISC
// cctest_scc_err_0012_ifnoexpr.c --- tests/cc/error/0012-ifnoexpr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0012-ifnoexpr.c:8: error: unexpected '
'
.
*/

#if /* @error "preprocessor expression ends early" */
#endif

