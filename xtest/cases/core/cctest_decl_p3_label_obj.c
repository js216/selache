// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p3_label_obj.c --- 6.7p3: label obj, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(void) { int L = 0; L: (void)L; }

int test_main(void)
{
    return 0;
}
