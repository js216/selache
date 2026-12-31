// SPDX-License-Identifier: ISC
// cctest_scc_err_0004_macroredef.c --- tests/cc/error/0004-macroredef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0004-macroredef.c:8: warning: 'X' redefined
.
*/

#define X 1
#define X 2 /* @error "macro X redefined differently.*\(C99 6\.10\.3p2\)" */

