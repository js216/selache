// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_ctrl_switch_complex.c --- 6.8.4.2p1: ctrl switch complex
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { switch (z) { default: ; } } /* @error "a switch on a.*\(C99 6\.8\.4\.2p1\)" */

int test_main(void)
{
    return 0;
}
