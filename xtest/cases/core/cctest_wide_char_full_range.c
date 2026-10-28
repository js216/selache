// SPDX-License-Identifier: GPL-3.0
// cctest_wide_char_full_range.c --- 6.4.4.4p9, p11: a wide escape up to the unsigned wchar_t range, in a constant and a string
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stddef.h>

int test_main(void)
{
    wchar_t c = L'\xFFFFFFFF';
    const wchar_t *s = L"\x80000000\x7FFFFFFF";
    if (c != -1 || (unsigned)s[0] != 0x80000000u || s[1] != 0x7FFFFFFF || s[2] != 0)
        return 1;
    return 0x2A;
}
