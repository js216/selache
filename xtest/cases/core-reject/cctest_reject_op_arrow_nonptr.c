// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_arrow_nonptr.c --- 6.5.2.3p2: -> on a struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a; };

int test_main(void)
{
    struct S s = {1};
    return s->a; /* @error "of what is no.*\(C99 6\.5\.2\.3p2\)" */
}
