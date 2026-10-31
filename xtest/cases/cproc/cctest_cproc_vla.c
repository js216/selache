// SPDX-License-Identifier: ISC
// cctest_cproc_vla.c --- test/test/vla.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

short g() { return 1; }
long f(void) {
    double a[10 + g()];
    return sizeof(a);
}
