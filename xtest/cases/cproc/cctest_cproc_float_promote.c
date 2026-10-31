// SPDX-License-Identifier: ISC
// cctest_cproc_float_promote.c --- test/test/float-promote.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void g1(int, ...);
void g2(float);
void f(void) {
	g1(0, 1.0f);
	g2(1.0f);
}
