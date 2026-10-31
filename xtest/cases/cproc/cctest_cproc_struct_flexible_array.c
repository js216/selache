// SPDX-License-Identifier: ISC
// cctest_cproc_struct_flexible_array.c --- test/test/struct-flexible-array.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

struct s {
	int a;
	short b[];
};

int x = sizeof(struct s);

int f(struct s *s) {
	return s->b[2];
}
