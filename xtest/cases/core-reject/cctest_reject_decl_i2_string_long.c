// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_string_long.c --- 6.7.8p2: string long
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char a[2] = "abc"; /* @error "a string of 3.*\(C99 6\.7\.8p2\)" */

int test_main(void)
{
    return 0;
}
