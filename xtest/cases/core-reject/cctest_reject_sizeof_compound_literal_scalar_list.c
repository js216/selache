// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_compound_literal_scalar_list.c --- 6.5.2.5p7: sizeof of a scalar compound literal with two initializers
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* The list's constraints are an initializer's (C99 6.5.2.5p7, 6.7.8p11),
   whether the literal is evaluated or not. */

int test_main(void)
{
    return sizeof (int){1, 2}; /* @error "2 initializers for the scalar the compound literal \(C99 6\.7\.8p11\)" */
}
