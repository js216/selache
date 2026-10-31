// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_compound_assign.c --- test/test/bitfield-compound-assign.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {
	int : 4, x : 9, : 3;
} s;

void f(void) {
	s.x += 3;
}
