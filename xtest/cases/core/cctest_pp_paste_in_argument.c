// SPDX-License-Identifier: GPL-3.0
// cctest_pp_paste_in_argument.c --- 6.10.3.3p3: a ## an argument spells is no operator
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x26 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#define I(x) x
#define STR2(x) #x
#define STR(x) STR2(x)

static const char s[] = STR(I(a ## b));

int test_main(void)
{
    if (sizeof s != 7 || s[2] != '#' || s[3] != '#')
        return 1;
    return 0x26;
}
