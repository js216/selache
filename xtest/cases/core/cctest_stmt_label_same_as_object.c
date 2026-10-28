// SPDX-License-Identifier: GPL-3.0
// cctest_stmt_label_same_as_object.c --- 6.8.1p3: label same as object, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; union u { int a; }; void v(void); int arr[2]; float fl; float _Complex z; int *p; unsigned char uc; long long ll;
void f(void) { int L = 0; L: (void)L; }

int test_main(void)
{
    return 0;
}
