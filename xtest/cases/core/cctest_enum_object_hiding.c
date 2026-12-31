// SPDX-License-Identifier: GPL-3.0
// cctest_enum_object_hiding.c --- an enumerator and an object of one name, each hiding the other
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f */
/* @exp_ticks 0xe */
/* @sim_err 8 */

/* The parser's constant folding took an enumerator for a name an
 * object in an inner scope hides, and an object for a name a block's
 * enumerator hides (C99 6.2.1p4).  Found fixing the checks of the
 * sizeof operands the parser folds. */

enum { E = 1 };
long L[10];

static int vla(int n)
{
    int E = n;
    char a[E];
    return (int)sizeof a;
}

static int hidden_case(int x)
{
    int E = x + 1;
    switch (x) {
    case 2:
        return E;
    }
    return 0;
}

int test_main(void)
{
    int r = 0;
    r |= (vla(5) == 5) << 0;
    r |= (hidden_case(2) == 3) << 1;
    {
        enum { L = 1 };
        r |= (sizeof L == sizeof (int)) << 2;
        r |= (sizeof (L + 0) == sizeof (int)) << 3;
        char b[L + 1];
        r |= (sizeof b == 2) << 4;
    }
    r |= (sizeof L == 10 * sizeof (long)) << 5;
    {
        int E = 6;
        {
            enum { E = 2 };
            char c[E];
            r |= (sizeof c == 2) << 6;
        }
        (void)E;
    }
    return r;
}
