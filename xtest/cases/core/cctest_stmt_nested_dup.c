// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_nested_dup.c --- 6.8.4.2p3: nested dup, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { switch (x) { case 1: switch (x) { case 1: ; default: ; } default: ; } }

int test_main(void)
{
    return 0;
}
