// SPDX-License-Identifier: GPL-3.0
// cctest_sizeof_unary_forms.c --- 6.5.3.4: sizeof of a sizeof, and of a parenthesized operand the postfix operators go on with
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x2A */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct s {
    char c;
    int w[3];
};

static struct s a, b;
static int k;

enum { SIZE_OF_SIZE = sizeof sizeof(void *) };

static char one[sizeof ((k ? a : b).c) == 1 ? 1 : -1];
static char also[(sizeof (k ? a : b).c) == 1 ? 1 : -1];

int test_main(void)
{
    if (SIZE_OF_SIZE != sizeof(unsigned int))
        return 1;
    if (sizeof one != 1 || sizeof also != 1)
        return 2;
    if (sizeof (a).w != 3 * sizeof(int) || sizeof (a.w)[1] != sizeof(int))
        return 3;
    if (sizeof sizeof sizeof a != sizeof(unsigned int))
        return 4;
    return 0x2A;
}
