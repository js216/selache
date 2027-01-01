// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_string_index_past_end.c --- the address of an element two past the end of a string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* &"abc"[5] is past the one-past-the-end address (C99 6.5.6p8), and
   no address constant (6.6p9). */

char *p = &"abc"[5]; /* @error "&\"\.\.\.\"\[5\] is outside the string literal" */

int test_main(void)
{
    return p != 0;
}
