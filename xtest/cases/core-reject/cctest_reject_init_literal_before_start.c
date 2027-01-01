// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_literal_before_start.c --- a static pointer initialized before the start of a string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* "abc" - 1 points before the literal, which C99 leaves undefined
   (6.5.6p8); selcc has no label to name it by. */

char *p = "abc" - 1; /* @error "a literal address before the start of the string" */

int test_main(void)
{
    return p != 0;
}
