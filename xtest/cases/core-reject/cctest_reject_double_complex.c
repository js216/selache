// SPDX-License-Identifier: GPL-3.0
// cctest_reject_double_complex.c --- double _Complex, which selcc does not provide
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* _Complex is not used where the implementation does not provide the
   complex type (C99 6.7.2p3); a freestanding one need not (4p6), and
   selcc provides float _Complex alone (README). */

double _Complex z; /* @error "`double _Complex` is not implemented.*\(C99 6\.7\.2p3, 4p6\)" */

int test_main(void)
{
    return 0;
}
