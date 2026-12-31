// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g3_enum_unknown.c --- 6.7.2.3p3: enum unknown
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e *p; /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */

int test_main(void)
{
    return 0;
}
