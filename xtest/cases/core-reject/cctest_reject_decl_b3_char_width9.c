// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_char_width9.c --- 6.7.2.1p3: char width9
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { unsigned char c : 9; }; /* @error "a bit-field of 9.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
