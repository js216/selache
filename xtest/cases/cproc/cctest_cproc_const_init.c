// SPDX-License-Identifier: ISC
// cctest_cproc_const_init.c --- test/test/const-init.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

const struct {struct {int x, y;} t;} s = {{{1}, 2}};
