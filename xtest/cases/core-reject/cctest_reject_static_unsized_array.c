// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_unsized_array.c --- a static tentative definition of an array of unknown size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A tentative definition with internal linkage has a complete type (C99
   6.9.2p3), unless an earlier declaration gave the length; gcc refuses it,
   clang takes it as an array of one.  selcc took it. */

static int a[2];
static int a[];
static int b[]; /* @error "`b`, of internal linkage, tentatively defined as an array of unknown size.*\(C99 6\.9\.2p3\)" */
static int b[2];

int test_main(void)
{
    return a[0];
}
