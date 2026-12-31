// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cast_complex_to_ptr.c --- 6.5.4p4: a complex value cast to a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *f(_Complex float a)
{
    return (int *)a; /* @error "a cast between a.*\(C99 6\.3\.2\.3\)" */
}

int test_main(void)
{
    return 0;
}
