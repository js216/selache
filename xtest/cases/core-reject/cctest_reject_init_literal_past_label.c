// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_literal_past_label.c --- a static pointer initialized far past a wide string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* Far past the literal, which C99 leaves undefined (6.5.6p8), and
   past any address selcc's interior labels can name. */

int *p = (int *)(L"abc" + 0x7fffffff); /* @error "a literal address past what an interior label can say" */

int test_main(void)
{
    return p != 0;
}
