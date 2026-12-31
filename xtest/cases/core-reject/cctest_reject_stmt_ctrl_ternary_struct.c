// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_ctrl_ternary_struct.c --- 6.5.15p2: ctrl ternary struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { (void)((*(struct s *)0) ? 1 : 2); } /* @error "\?.*\(C99 6\.5\.15p2\)" */

int test_main(void)
{
    return 0;
}
