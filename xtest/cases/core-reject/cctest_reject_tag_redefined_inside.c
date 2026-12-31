// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_redefined_inside.c --- 6.7.2.3p1: a struct tag defined again inside its own definition
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { struct s { int a; } b; }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */

int test_main(void)
{
    return 0;
}
