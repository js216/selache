// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_break_in_if.c --- 6.8.6.3p1: break in if
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int x) { if (x) break; } /* @error "break outside a loop.*\(C99 6\.8\.6\.3\)" */

int test_main(void)
{
    return 0;
}
