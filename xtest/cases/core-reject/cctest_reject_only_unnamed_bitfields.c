// SPDX-License-Identifier: GPL-3.0
// cctest_reject_only_unnamed_bitfields.c --- 6.7.2.1p7: a struct whose only member is an unnamed bit-field
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int : 3; }; /* @error "a struct or union.*\(C99 6\.7\.2\.1p7\)" */

int test_main(void)
{
    return 0;
}
