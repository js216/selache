// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_typedef_twice_file.c --- 6.7p3: typedef twice file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T; typedef int T; /* @error "typedef.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
