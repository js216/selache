// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_switch_into_vla.c --- 6.8.4.2p2: switch into vla
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int n, int x) { switch (x) { int a[n]; case 1: a[0] = 1; } } /* @error "a case label in.*\(C99 6\.8\.4\.2p2\)" */

int test_main(void)
{
    return 0;
}
