// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_typedef_fn_def_storage.c --- 6.9.1p4: typedef fn def storage
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int f(void) { return 0; } /* @error "defined with the storage.*\(C99 6\.9\.1p4\)" */

int test_main(void)
{
    return 0;
}
