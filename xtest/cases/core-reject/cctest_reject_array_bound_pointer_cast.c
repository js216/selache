// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_bound_pointer_cast.c --- 6.6p6: an array bound that casts to a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[(int)(char *)8]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
