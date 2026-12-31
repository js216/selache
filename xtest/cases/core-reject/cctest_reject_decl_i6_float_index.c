// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i6_float_index.c --- 6.7.8p6: float index
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[3] = { [1.0] = 1 }; /* @error "an array designator of.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return 0;
}
