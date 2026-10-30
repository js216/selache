// SPDX-License-Identifier: GPL-3.0
// cctest_pp_stringize_backslash.c --- 6.10.3.2p2: # escapes \ only in a literal
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x25 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

#define str(s) # s

static const char a[] = str(a\b);
static const char n[] = str(:\n);
static const char l[] = str('\n');

int test_main(void)
{
    if (sizeof a != 3 || a[0] != 'a' || a[1] != '\b')
        return 1;
    if (sizeof n != 3 || n[0] != ':' || n[1] != '\n')
        return 2;
    if (sizeof l != 5 || l[1] != '\\' || l[2] != 'n' || l[3] != '\'')
        return 3;
    return 0x25;
}
