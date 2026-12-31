// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_file_nonconstant.c --- a file-scope compound literal with an object's value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* Outside a function a compound literal's list holds constant
   expressions only (C99 6.5.2.5p3); g's value is none (6.6p7). */

int g;
int *p = (int [1]){ g }; /* @error "not constant: `g`.*\(C99 6\.5\.2\.5p3, 6\.7\.8p4, 6\.6p7\)" */

int test_main(void)
{
    return 0;
}
