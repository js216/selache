// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_member_static.c --- test/test/initializer-member-static.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

extern struct { int x; } s;
int *p = &s.x;
