// SPDX-License-Identifier: ISC
// cctest_cproc_float_to_uint64.c --- test/test/float-to-uint64.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

float g(void);
unsigned long long f(void) {
	return g();
}
