// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_q2_restrict_struct.c --- 6.7.3p2: restrict struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } restrict x; /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */

int test_main(void)
{
    return 0;
}
