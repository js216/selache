// SPDX-License-Identifier: ISC
// cctest_scc_err_0006_endif.c --- tests/cc/error/0006-endif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0006-endif.c:7: error: #endif without #if
.
*/

#endif /* @error "#endif without #if" */

