// SPDX-License-Identifier: ISC
// cctest_scc_err_0010_extraelif.c --- tests/cc/error/0010-extraelif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0010-extraelif.c:11: error: #elif without #ifdef/ifndef
.
*/

#if 1

#else

#elif 0 /* @error "#elif after #else.*\(C99 6\.10p1\)" */

#endif
