// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i6_array_desig_struct.c --- 6.7.8p6: array desig struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } x = { [0] = 1 }; /* @error "an array designator for.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return 0;
}
