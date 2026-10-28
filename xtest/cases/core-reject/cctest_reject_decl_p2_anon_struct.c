// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_anon_struct.c --- 6.7p2: anon struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct { int a; };

int test_main(void)
{
    return 0;
}
