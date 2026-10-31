// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_address_subtract.c --- test/test/initializer-address-subtract.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int a[4];
int *p = a + 2 - 1;
