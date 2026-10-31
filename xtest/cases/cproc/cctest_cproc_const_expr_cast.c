// SPDX-License-Identifier: ISC
// cctest_cproc_const_expr_cast.c --- test/test/const-expr-cast.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

enum {
	A = (unsigned char)0x321,
	B = (short)-2147438112,
	C = 0x80000003 * 2,
};

int a = A, b = B, c = C;
