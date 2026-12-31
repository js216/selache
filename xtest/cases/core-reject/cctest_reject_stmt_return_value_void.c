// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_return_value_void.c --- 6.8.6.4p1: return value void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { return 1; } /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */

int test_main(void)
{
    return 0;
}
