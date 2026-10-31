// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_non_adjacent.c --- test/test/bitfield-non-adjacent.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {
	int x : 1, y, z : 1;
} s = {.z = 1};
