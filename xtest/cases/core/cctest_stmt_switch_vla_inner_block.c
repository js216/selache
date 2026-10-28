// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_switch_vla_inner_block.c --- 6.8.4.2p2: switch vla inner block, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int n, int x) { switch (x) { case 1: { int a[n]; a[0] = 1; } } }

int test_main(void)
{
    return 0;
}
