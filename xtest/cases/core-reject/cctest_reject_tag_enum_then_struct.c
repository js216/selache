// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_enum_then_struct.c --- 6.7.2.3p2: an enum tag used as a struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A };
struct e *p; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */

int test_main(void)
{
    return 0;
}
