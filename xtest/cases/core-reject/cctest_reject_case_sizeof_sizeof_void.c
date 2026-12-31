// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_sizeof_sizeof_void.c --- 6.5.3.4p1: a case label of sizeof sizeof void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 4;
    switch (x) {
    case sizeof sizeof (void): /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */
        return 1;
    }
    return 0;
}
