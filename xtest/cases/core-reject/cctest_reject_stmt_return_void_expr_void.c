// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_return_void_expr_void.c --- 6.8.6.4p1: return void expr void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void g(void); void f(void) { return g(); } /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */

int test_main(void)
{
    return 0;
}
