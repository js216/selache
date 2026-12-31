// SPDX-License-Identifier: ISC
// cctest_scc_err_0011_extraelse.c --- tests/cc/error/0011-extraelse.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0011-extraelse.c:11: error: #else without #ifdef/ifndef
.
*/

#if 1

#else

#else /* @error "#else after #else.*\(C99 6\.10p1\)" */

#endif
