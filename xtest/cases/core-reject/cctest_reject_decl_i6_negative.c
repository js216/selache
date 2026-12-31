// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i6_negative.c --- 6.7.8p6: negative
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[3] = { [-1] = 1 }; /* @error "array designator index must.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return 0;
}
