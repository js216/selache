// SPDX-License-Identifier: GPL-3.0
// cctest_pp_stringize_char_quote.c --- 6.10.3.2p2: # on a character constant holding a quote
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x24 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

#define s(x) #x

static const char q[] = s('"');
static const char p[] = s(')');

int test_main(void)
{
    if (sizeof q != 4 || q[0] != '\'' || q[1] != '"' || q[2] != '\'')
        return 1;
    if (sizeof p != 4 || p[0] != '\'' || p[1] != ')' || p[2] != '\'')
        return 2;
    return 0x24;
}
