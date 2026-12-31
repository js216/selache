// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i7_member_desig_array.c --- 6.7.8p7: member desig array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { .x = 1 }; /* @error "a member designator.*\(C99 6\.7\.8p7\)" */

int test_main(void)
{
    return 0;
}
