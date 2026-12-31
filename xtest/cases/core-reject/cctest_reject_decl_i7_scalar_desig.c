// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i7_scalar_desig.c --- 6.7.8p7: scalar desig
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = { .x = 1 }; /* @error "designator \.x for an.*\(C99 6\.7\.8p7\)" */

int test_main(void)
{
    return 0;
}
