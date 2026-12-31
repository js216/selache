// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enum_defined_twice.c --- 6.7.2.3p1: an enum tag defined twice in one scope
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A };
enum e { B }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */

int test_main(void)
{
    return 0;
}
