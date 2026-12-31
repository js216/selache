// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b4_struct.c --- 6.7.2.1p4: struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t { int a; }; struct s { struct t a : 3; }; /* @error "a bit-field of no.*\(C99 6\.7\.2\.1p4\)" */

int test_main(void)
{
    return 0;
}
