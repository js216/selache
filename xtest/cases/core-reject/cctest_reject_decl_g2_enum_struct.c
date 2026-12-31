// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g2_enum_struct.c --- 6.7.2.3p2: enum struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A }; struct e *p; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */

int test_main(void)
{
    return 0;
}
