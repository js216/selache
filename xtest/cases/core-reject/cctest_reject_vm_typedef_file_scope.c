// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vm_typedef_file_scope.c --- a file-scope typedef of a variably modified type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A typedef name of a variably modified type has block scope (C99
   6.7.7p2). */

int n = 3;
typedef int row[n]; /* @error "typedef `row` of a variably modified type at file scope \(C99 6\.7\.7p2, 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
