// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_void_param_named_def.c --- 6.9.1p5: void param named def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void x) { return 0; } /* @error "a parameter of type.*\(C99 6\.7\.5\.3p4, p10\)" */

int test_main(void)
{
    return 0;
}
