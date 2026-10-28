// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_ctrl_if_complex.c --- 6.8.4.1p1: ctrl if complex, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { if (z) ; }

int test_main(void)
{
    return 0;
}
