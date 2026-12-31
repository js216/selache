// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_label_dup_nested.c --- 6.8.1p3: label dup nested
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { { L: ; } { L: ; } } /* @error "label L defined twice.*\(C99 6\.8\.1p3\)" */

int test_main(void)
{
    return 0;
}
