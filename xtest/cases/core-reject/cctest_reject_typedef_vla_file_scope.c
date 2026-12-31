// SPDX-License-Identifier: GPL-3.0
// cctest_reject_typedef_vla_file_scope.c --- 6.7.5.2p2: a variably modified typedef at file scope
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int n = 3;
typedef int T[n]; /* @error "typedef.*\(C99 6\.7\.7p2, 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
