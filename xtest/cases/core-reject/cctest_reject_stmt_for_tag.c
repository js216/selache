// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_for_tag.c --- 6.8.5p3: for tag
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { for (struct t { int a; } x = {0}; ; ) break; } /* @error "tag.*\(C99 6\.8\.5p3\)" */

int test_main(void)
{
    return 0;
}
