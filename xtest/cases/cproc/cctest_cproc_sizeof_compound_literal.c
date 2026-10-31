// SPDX-License-Identifier: ISC
// cctest_cproc_sizeof_compound_literal.c --- test/test/sizeof-compound-literal.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int x = sizeof (int){1};
