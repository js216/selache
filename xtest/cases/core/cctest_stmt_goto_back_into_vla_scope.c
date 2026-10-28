// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_goto_back_into_vla_scope.c --- 6.8.6.1p1: goto back into vla scope, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(int n) { { int a[n]; L: a[0] = 1; if (n > 5) goto L; } }

int test_main(void)
{
    return 0;
}
