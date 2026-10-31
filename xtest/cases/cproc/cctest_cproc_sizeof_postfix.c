// SPDX-License-Identifier: ISC
// cctest_cproc_sizeof_postfix.c --- test/test/sizeof-postfix.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int x;
int f(void) {
	return sizeof (x)++;
}
