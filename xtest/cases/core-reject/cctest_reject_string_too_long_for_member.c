// SPDX-License-Identifier: GPL-3.0
// cctest_reject_string_too_long_for_member.c --- 6.7.8p2: a string longer than the char array member it initializes
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { char c[2]; };
struct s x = { "abc" };

int test_main(void)
{
    return x.c[0];
}
