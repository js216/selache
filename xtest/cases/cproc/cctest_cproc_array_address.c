// SPDX-License-Identifier: ISC
// cctest_cproc_array_address.c --- test/test/array-address.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int x[2], y = sizeof(*&x);
