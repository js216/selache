// SPDX-License-Identifier: ISC
// cctest_cproc_union_passing.c --- test/test/union-passing.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

void f(union {int x; float y;} u) {
}
