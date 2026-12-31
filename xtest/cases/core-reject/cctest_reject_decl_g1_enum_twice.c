// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g1_enum_twice.c --- 6.7.2.3p1: enum twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A }; enum e { B }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */

int test_main(void)
{
    return 0;
}
