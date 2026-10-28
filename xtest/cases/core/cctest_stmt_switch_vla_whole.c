// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_switch_vla_whole.c --- 6.8.4.2p2: switch vla whole, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int n, int x) { int a[n]; switch (x) { case 1: a[0] = 1; } }

int test_main(void)
{
    return 0;
}
