// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_struct_then_enum.c --- 6.7.2.3p2: a struct tag used as an enum
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct e { int a; };
enum e x; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */

int test_main(void)
{
    return 0;
}
