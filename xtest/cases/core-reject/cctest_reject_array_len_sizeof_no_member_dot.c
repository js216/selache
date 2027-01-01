// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_no_member_dot.c --- 6.5.2.3p1: a static array length takes the size of a member s does not have
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct T { int a; } s;
int g[sizeof s.zz + 1]; /* @error "`\.` of a member the structure or union does not have \(C99 6\.5\.2\.3p1\)" */

int test_main(void)
{
    return g[0];
}
