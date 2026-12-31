// SPDX-License-Identifier: ISC
// cctest_scc_err_0042_struct_enum.c --- tests/cc/error/0042-struct-enum.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0042-struct-enum.c:9: error: unexpected 'const'
0042-struct-enum.c:10: error: unexpected 'const'
0042-struct-enum.c:11: error: unexpected 'const'
.
*/

struct const tag1 { int v; }; /* @error "with neither a tag.*\(C99 6\.7\.2\.1p1\)" */
union const tag2 { int v; };
enum const tag3 { VALUE };
