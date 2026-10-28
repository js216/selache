// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_struct_tag_only.c --- 6.9.1p6: kr struct tag only
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) struct s { int m; }; int a; { return a; }

int test_main(void)
{
    return 0;
}
