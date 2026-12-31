// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_float_width.c --- 6.7.2.1p3: float width
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a : 2.0; }; /* @error "bitfield width is not.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
