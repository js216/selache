// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_ctrl_while_pointer.c --- 6.8.5p2: ctrl while pointer, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { while (p) break; }

int test_main(void)
{
    return 0;
}
