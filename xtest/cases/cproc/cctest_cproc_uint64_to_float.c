// SPDX-License-Identifier: ISC
// cctest_cproc_uint64_to_float.c --- test/test/uint64-to-float.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

unsigned long long g(void);
float f(void) {
	return g();
}
