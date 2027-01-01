// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_no_member.c --- 6.5.2.3p2: a static array length takes the size of a member p does not point to
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* selcc refused it as a length it could not evaluate. */

struct T { int a; } *p;
int g[sizeof p->zz]; /* @error "`->` of a member the structure or union does not have \(C99 6\.5\.2\.3p2\)" */

int test_main(void)
{
    return g[0];
}
