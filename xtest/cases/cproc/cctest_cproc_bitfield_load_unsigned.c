// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_load_unsigned.c --- test/test/bitfield-load-unsigned.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {
	unsigned : 4, x : 15, : 13;
} s;

void f(void) {
	s.x;
}
