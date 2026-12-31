// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d4_void_param_def.c --- 6.7.5.3p4: void param def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void a) { } /* @error "a parameter of type.*\(C99 6\.7\.5\.3p4, p10\)" */

int test_main(void)
{
    return 0;
}
