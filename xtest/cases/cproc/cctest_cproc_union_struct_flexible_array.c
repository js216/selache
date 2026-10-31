// SPDX-License-Identifier: ISC
// cctest_cproc_union_struct_flexible_array.c --- test/test/union-struct-flexible-array.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

union u {
	struct {
		int a;
		short b[];
	} s;
	unsigned char storage[32];
};

int x = sizeof(union u);

int f(union u *u) {
	return u->s.b[2] + u->storage[0];
}
