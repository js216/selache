// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_scalar_two.c --- 6.7.8p2: scalar two
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = { 1, 2 }; /* @error "2 initializers for the.*\(C99 6\.7\.8p11\)" */

int test_main(void)
{
    return 0;
}
