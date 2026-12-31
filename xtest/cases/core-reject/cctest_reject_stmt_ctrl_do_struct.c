// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_ctrl_do_struct.c --- 6.8.5p2: ctrl do struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { do ; while (*(struct s *)0); } /* @error "a controlling expression of.*\(C99 6\.8\.4\.1p1, 6\.8\.5p2\)" */

int test_main(void)
{
    return 0;
}
