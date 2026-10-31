// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_initializer_overflow.c --- test/test/bitfield-initializer-overflow.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct {
	unsigned : 30, a : 2, b;
} s = {5};
