// SPDX-License-Identifier: GPL-3.0
// cctest_reject_arrow_of_struct_dead.c --- 6.5.2.3p2: `->` of a structure in an arm never taken
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s {
    int x;
};

static int f(struct s b)
{
    if (0)
        return b->x; /* @error "of what is no.*\(C99 6\.5\.2\.3p2\)" */
    return 0;
}

int test_main(void)
{
    struct s v = { 1 };
    return f(v);
}
