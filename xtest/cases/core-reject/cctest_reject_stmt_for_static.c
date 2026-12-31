// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_for_static.c --- 6.8.5p3: for static
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { for (static int i = 0; i < 1; ) break; } /* @error "in a for.*\(C99 6\.8\.5p3\)" */

int test_main(void)
{
    return 0;
}
