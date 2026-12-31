// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enum_const_redeclares_object.c --- 6.7p3: an enumerator named as a file-scope object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int A;
enum e { A }; /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */

int test_main(void)
{
    return 0;
}
