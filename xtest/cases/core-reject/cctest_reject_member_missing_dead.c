// SPDX-License-Identifier: GPL-3.0
// cctest_reject_member_missing_dead.c --- 6.5.2.3p1: a member the structure does not have, in an arm never taken
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t {
    int type;
};

struct d {
    struct t common;
};

static int f(struct d *p)
{
    if (0)
        return p->common.typecommon; /* @error "of a member the.*\(C99 6\.5\.2\.3p1\)" */
    return 0;
}

int test_main(void)
{
    struct d v = { { 1 } };
    return f(&v);
}
