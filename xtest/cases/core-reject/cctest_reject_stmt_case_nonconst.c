// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_nonconst.c --- 6.8.4.2p3: case nonconst
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x, int y) { switch (x) { case y: ; } }

int test_main(void)
{
    return 0;
}
