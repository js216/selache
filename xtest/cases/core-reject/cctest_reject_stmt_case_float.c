// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_float.c --- 6.8.4.2p3: case float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { switch (x) { case 1.0: ; } } /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */

int test_main(void)
{
    return 0;
}
