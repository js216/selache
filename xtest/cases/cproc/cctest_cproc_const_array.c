// SPDX-License-Identifier: ISC
// cctest_cproc_const_array.c --- test/test/const-array.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

/* C11 6.7.3p9 - type qualifiers on array type qualify the element type */
typedef int T[2];
void f(const T x) {
	x = 0;
}
