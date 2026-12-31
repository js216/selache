// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g2_struct_enum.c --- 6.7.2.3p2: struct enum
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; enum s x; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */

int test_main(void)
{
    return 0;
}
