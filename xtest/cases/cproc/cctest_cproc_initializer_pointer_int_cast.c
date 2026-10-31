// SPDX-License-Identifier: ISC
// cctest_cproc_initializer_pointer_int_cast.c --- test/test/initializer-pointer-int-cast.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @compile_only */

int x;
long p = (long)&x;
